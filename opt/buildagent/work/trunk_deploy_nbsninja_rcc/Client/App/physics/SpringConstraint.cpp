// Address: 0x16f5a40 | Name: _ZN3RBX11Constraints16SpringConstraint11setMaxForceEf
void __fastcall RBX::Constraints::SpringConstraint::setMaxForce(
        RBX::Constraints::SpringConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rcx

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->maxForce != v3 )
  {
    this->maxForce = v3;
    springConstraint = this->springConstraint;
    if ( springConstraint )
      springConstraint->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A37C00);
  }
}


// Address: 0x16f5ae0 | Name: _ZN3RBX11Constraints16SpringConstraint12setStiffnessEf
void __fastcall RBX::Constraints::SpringConstraint::setStiffness(
        RBX::Constraints::SpringConstraint *this,
        __m128i a2,
        float value,
        float a4)
{
  float v4; // eax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rdi

  v4 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v4 = 0.0;
  if ( this->stiffness != v4 )
  {
    this->stiffness = v4;
    springConstraint = this->springConstraint;
    if ( springConstraint )
      RBX::Solver::ConstraintSingleAxisSpring::setPD(springConstraint, v4, this->damping, a4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A37CB0);
  }
}


// Address: 0x16f5b40 | Name: _ZN3RBX11Constraints16SpringConstraint10setDampingEf
void __fastcall RBX::Constraints::SpringConstraint::setDamping(
        RBX::Constraints::SpringConstraint *this,
        __m128i a2,
        float value,
        float a4)
{
  float v4; // eax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rdi

  v4 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v4 = 0.0;
  if ( this->damping != v4 )
  {
    this->damping = v4;
    springConstraint = this->springConstraint;
    if ( springConstraint )
      RBX::Solver::ConstraintSingleAxisSpring::setPD(springConstraint, this->stiffness, v4, a4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A37D08);
  }
}


// Address: 0x16f5ba0 | Name: _ZN3RBX11Constraints16SpringConstraint16setLimitsEnabledEb
void __fastcall RBX::Constraints::SpringConstraint::setLimitsEnabled(
        RBX::Constraints::SpringConstraint *this,
        bool enable)
{
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rax
  float maxLength; // ecx
  float minLength; // edx
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphere; // rsi

  if ( this->limitsEnabled != enable )
  {
    this->limitsEnabled = enable;
    if ( enable )
    {
      springConstraint = this->springConstraint;
      maxLength = this->maxLength;
      springConstraint->maxExtent = maxLength;
      minLength = this->minLength;
      springConstraint->minExtent = minLength;
      insideOfSphere = this->insideOfSphere;
      insideOfSphere->radius = maxLength;
      insideOfSphere->minRadius = minLength;
      RBX::MechanicalJoint::addSolverConstraint(this->joint, insideOfSphere);
    }
    else
    {
      RBX::MechanicalJoint::removeSolverConstraint(this->joint, this->insideOfSphere);
      *(_QWORD *)&this->springConstraint->maxExtent = 2139095040;
    }
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A37E10);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A37DB8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A37D60);
  }
}


// Address: 0x16f5cc0 | Name: _ZN3RBX11Constraints16SpringConstraint12setMinLengthEf
void __fastcall RBX::Constraints::SpringConstraint::setMinLength(
        RBX::Constraints::SpringConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rcx
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphere; // rcx

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->minLength != v3 )
  {
    this->minLength = v3;
    if ( this->limitsEnabled )
    {
      springConstraint = this->springConstraint;
      if ( springConstraint )
        springConstraint->minExtent = v3;
      insideOfSphere = this->insideOfSphere;
      if ( insideOfSphere )
        insideOfSphere->minRadius = v3;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A37E10);
  }
}


// Address: 0x16f5d20 | Name: _ZN3RBX11Constraints16SpringConstraint9setRadiusEf
void __fastcall RBX::Constraints::SpringConstraint::setRadius(
        RBX::Constraints::SpringConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A37E68);
  }
}


// Address: 0x16f5d60 | Name: _ZN3RBX11Constraints16SpringConstraint12setThicknessEf
void __fastcall RBX::Constraints::SpringConstraint::setThickness(
        RBX::Constraints::SpringConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->thickness != v3 )
  {
    this->thickness = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A37EC0);
  }
}


// Address: 0x16f5da0 | Name: _ZN3RBX11Constraints16SpringConstraint8setCoilsEf
void __fastcall RBX::Constraints::SpringConstraint::setCoils(
        RBX::Constraints::SpringConstraint *this,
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
  v8 = 0;
  v3 = (float *)&v8;
  if ( a2 > 0.0 )
    v3 = &v6;
  v4 = (float *)&v7;
  if ( *v3 <= 8.0 )
    v4 = v3;
  v7 = 1090519040;
  v5 = *v4;
  v6 = v5;
  if ( this->coils != v5 )
  {
    this->coils = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A37F18);
  }
}


// Address: 0x16f5e10 | Name: _ZNK3RBX11Constraints16SpringConstraint16getCurrentLengthEv
float __fastcall RBX::Constraints::SpringConstraint::getCurrentLength(const RBX::Constraints::SpringConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rax
  float v4; // xmm3_4
  __m128 v6; // [rsp+10h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v8; // 0:kr14_12.12

  if ( this->isValid )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment1);
    v1.m128_i32[0] = LODWORD(PivotInWorld.x);
    v1.m128_i32[1] = LODWORD(PivotInWorld.y);
    v6 = v1;
    v8 = RBX::Attachment::getPivotInWorld(Attachment0);
    v1.m128_i32[0] = LODWORD(v8.x);
    v1.m128_i32[1] = LODWORD(v8.y);
    v4 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] - _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
    v1.m128_f32[0] = fsqrt(
                       (float)((float)(PivotInWorld.z - v8.z) * (float)(PivotInWorld.z - v8.z))
                     + (float)((float)(v4 * v4)
                             + (float)((float)(v6.m128_f32[0] - v1.m128_f32[0])
                                     * (float)(v6.m128_f32[0] - v1.m128_f32[0]))));
  }
  else
  {
    v1.m128_i32[0] = 0;
  }
  return v1.m128_f32[0];
}


// Address: 0x16f5ea0 | Name: _ZNK3RBX11Constraints16SpringConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::SpringConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::SpringConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *category; // rdi
  unsigned __int64 v4; // rax

  category = p->category;
  v4 = *(unsigned __int8 *)category;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 6 )
      return 0;
  }
  else if ( v4 >> 1 != 6 )
  {
    return 0;
  }
  return !(unsigned int)std::string::compare(category, 0, -1, "Limits", 6) && !this->limitsEnabled;
}


// Address: 0x16f5f00 | Name: _ZN3RBX11Constraints16SpringConstraintC2Ev
void __fastcall RBX::Constraints::SpringConstraint::SpringConstraint(RBX::Constraints::SpringConstraint *this)
{
  float v1; // xmm2_4
  char *v2; // rax
  char *v3; // rbx
  bool value; // bp
  _OWORD *v5; // rax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rsi
  char *v7; // rax
  char *v8; // rbx
  bool v9; // bp
  _OWORD *v10; // rax
  char v11; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v12[23]; // [rsp+1h] [rbp-47h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D4B18;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D4CD0,
                                           (__m128i)(unsigned __int64)&off_28D4CE8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28D4590;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D4748,
                                           (__m128i)(unsigned __int64)&off_28D4760);
  *(_QWORD *)&this->maxForce = 0x3F8000007F800000LL;
  this->limitsEnabled = 0;
  *(_QWORD *)&this->stiffness = 0;
  *(_OWORD *)&this->maxLength = xmmword_3E7A70;
  this->coils = 3.0;
  *(_OWORD *)&this->springConstraint = 0;
  *(_QWORD *)&v12[15] = 0;
  v11 = 32;
  *(__m128i *)v12 = _mm_loadu_si128((const __m128i *)"SpringConstraint");
  RBX::Instance::setName(this, (const std::string *)&v11);
  if ( (v11 & 1) != 0 )
    operator delete(*(void **)&v12[15]);
  this->color.number = RBX::BrickColor::Number::brick_200;
  v2 = (char *)operator new(0x78u);
  v3 = v2;
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 3) = 0;
  *(_QWORD *)v2 = &off_28D2570;
  *((_WORD *)v2 + 16) = 1;
  v2[34] = 0;
  *(_WORD *)(v2 + 35) = 15;
  *((_QWORD *)v2 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v2 + 6) = 0;
    v2[33] = 0;
  }
  v5 = operator new[](0x48u);
  *v5 = 0;
  v5[1] = xmmword_3E95E0;
  v5[3] = 0;
  v5[2] = 0;
  *((_QWORD *)v5 + 8) = 0;
  if ( value )
    *v5 = 0;
  *((_QWORD *)v3 + 5) = v5;
  *(_QWORD *)v3 = &off_28D2C68;
  *(_OWORD *)(v3 + 56) = 0;
  *((_QWORD *)v3 + 9) = 0;
  *((_DWORD *)v3 + 20) = 2139095040;
  *((_QWORD *)v3 + 11) = 0;
  *((_DWORD *)v3 + 24) = 2139095040;
  *(_OWORD *)(v3 + 100) = 0;
  this->springConstraint = (RBX::Solver::ConstraintSingleAxisSpring *)v3;
  *((_DWORD *)v3 + 21) = LODWORD(this->freeLength);
  RBX::Solver::ConstraintSingleAxisSpring::setPD(
    (RBX::Solver::ConstraintSingleAxisSpring *)v3,
    this->stiffness,
    this->damping,
    v1);
  springConstraint = this->springConstraint;
  springConstraint->maxForce = this->maxForce;
  if ( this->limitsEnabled )
  {
    springConstraint->maxExtent = this->maxLength;
    springConstraint->minExtent = this->minLength;
  }
  else
  {
    *(_QWORD *)&springConstraint->maxExtent = 2139095040;
  }
  RBX::MechanicalJoint::addSolverConstraint(this->joint, springConstraint);
  v7 = (char *)operator new(0x60u);
  v8 = v7;
  *(_OWORD *)(v7 + 8) = 0;
  *((_QWORD *)v7 + 3) = 0;
  *(_QWORD *)v7 = &off_28D2570;
  *((_WORD *)v7 + 16) = 1;
  v7[34] = 0;
  *(_WORD *)(v7 + 35) = 21;
  *((_QWORD *)v7 + 6) = 0x3F8000003F800000LL;
  v9 = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v7 + 6) = 0;
    v7[33] = 0;
  }
  v10 = operator new[](0x48u);
  *v10 = 0;
  v10[1] = xmmword_3E95E0;
  v10[3] = 0;
  v10[2] = 0;
  *((_QWORD *)v10 + 8) = 0;
  if ( v9 )
    *v10 = 0;
  *((_QWORD *)v8 + 5) = v10;
  *(_QWORD *)v8 = &off_28D2EE8;
  *(_OWORD *)(v8 + 56) = 0;
  *((_QWORD *)v8 + 9) = 0;
  *((_DWORD *)v8 + 22) = 0;
  *((_DWORD *)v10 + 6) = 1065353216;
  *((_DWORD *)v10 + 4) = 1065353216;
  this->insideOfSphere = (RBX::Solver::ConstraintInsideOfSphere *)v8;
  *((_DWORD *)v8 + 20) = LODWORD(this->maxLength);
  *((_DWORD *)v8 + 21) = LODWORD(this->minLength);
}


// Address: 0x16f6270 | Name: _ZN3RBX11Constraints16SpringConstraintD2Ev
void __fastcall RBX::Constraints::SpringConstraint::~SpringConstraint(RBX::Constraints::SpringConstraint *this)
{
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rdi
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphere; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D4590;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D4748,
                                           (__m128i)(unsigned __int64)&off_28D4760);
  springConstraint = this->springConstraint;
  if ( springConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintSingleAxisSpring *))springConstraint->_vptr$InteractingPair + 1))(springConstraint);
  insideOfSphere = this->insideOfSphere;
  if ( insideOfSphere )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphere->_vptr$InteractingPair + 1))(insideOfSphere);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x16f62d0 | Name: _ZN3RBX11Constraints16SpringConstraintD0Ev
void __fastcall RBX::Constraints::SpringConstraint::~SpringConstraint(RBX::Constraints::SpringConstraint *this)
{
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rdi
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphere; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D4590;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D4748,
                                           (__m128i)(unsigned __int64)&off_28D4760);
  springConstraint = this->springConstraint;
  if ( springConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintSingleAxisSpring *))springConstraint->_vptr$InteractingPair + 1))(springConstraint);
  insideOfSphere = this->insideOfSphere;
  if ( insideOfSphere )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphere->_vptr$InteractingPair + 1))(insideOfSphere);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x16f6340 | Name: _ZN3RBX11Constraints16SpringConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::SpringConstraint::updateSolverConstraints(
        RBX::Constraints::SpringConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  const RBX::Attachment *v4; // r14
  RBX::Solver::ConstraintSingleAxisSpring *v5; // r15
  RBX::Solver::ConstraintInsideOfSphere *v6; // rbx
  RBX::Attachment *Attachment1; // rax
  const RBX::Attachment *v8; // r14
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // r15
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphere; // rbx
  RBX::Vector3 v11; // 0:kr00_12.12
  RBX::Vector3 v12; // 0:kr14_12.12
  RBX::Vector3 PivotInPart; // 0:kr20_12.12
  RBX::Vector3 v14; // 0:kr34_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    v8 = Attachment1;
    springConstraint = this->springConstraint;
    if ( springConstraint )
    {
      PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
      v2.m128_i32[0] = LODWORD(PivotInPart.x);
      v2.m128_i32[1] = LODWORD(PivotInPart.y);
      _mm_storel_ps((double *)&springConstraint->pivotB.x, v2);
      springConstraint->pivotB.z = PivotInPart.z;
    }
    insideOfSphere = this->insideOfSphere;
    if ( insideOfSphere )
    {
      v14 = RBX::Attachment::getPivotInPart(v8);
      v2.m128_i32[0] = LODWORD(v14.x);
      v2.m128_i32[1] = LODWORD(v14.y);
      _mm_storel_ps((double *)&insideOfSphere->pointB.x, v2);
      insideOfSphere->pointB.z = v14.z;
    }
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = Attachment0;
    v5 = this->springConstraint;
    if ( v5 )
    {
      v11 = RBX::Attachment::getPivotInPart(Attachment0);
      v2.m128_i32[0] = LODWORD(v11.x);
      v2.m128_i32[1] = LODWORD(v11.y);
      _mm_storel_ps((double *)&v5->pivotA.x, v2);
      v5->pivotA.z = v11.z;
    }
    v6 = this->insideOfSphere;
    if ( v6 )
    {
      v12 = RBX::Attachment::getPivotInPart(v4);
      v2.m128_i32[0] = LODWORD(v12.x);
      v2.m128_i32[1] = LODWORD(v12.y);
      _mm_storel_ps((double *)&v6->pointA.x, v2);
      v6->pointA.z = v12.z;
    }
  }
}


// Address: 0x16f63f0 | Name: _ZNK3RBX11Constraints16SpringConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::SpringConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::SpringConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  __m128 v3; // xmm0
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // r13
  __m128 v7; // xmm4
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  float v10; // xmm0_4
  __int128 v11; // xmm0
  __m128 v12; // xmm1
  float v14; // [rsp+Ch] [rbp-9Ch]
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
    return 0;
  v14 = v10;
  v18 = v7;
  G3D::Vector3::unitize(&toVec, v21.z);
  _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
  fromVec.z = 0.0;
  RBX::Math::fromVectorToVectorRotationImproved(&v19, &fromVec, &toVec);
  cframe->rotation.elt[2][2] = v19.elt[2][2];
  v11 = *(_OWORD *)&v19.elt[0][0];
  *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v19.elt[1][1];
  v12 = _mm_mul_ps(_mm_add_ps(v17, v18), *(__m128 *)&stru_3EB1B0.x);
  *(_OWORD *)&cframe->rotation.elt[0][0] = v11;
  _mm_storel_ps((double *)&cframe->translation.x, v12);
  cframe->translation.z = (float)(PivotInWorld.z + v21.z) * 0.5;
  v12.m128_i32[0] = LODWORD(this->thickness);
  *(float *)&v11 = (float)(this->radius + this->radius) + v12.m128_f32[0];
  extent->x = v14 + v12.m128_f32[0];
  LODWORD(extent->y) = v11;
  LODWORD(extent->z) = v11;
  return 1;
}


// Address: 0x16f6570 | Name: _ZN3RBX11Constraints16SpringConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::SpringConstraint::processWidget(
        RBX::Constraints::SpringConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  RBX::Constraints::WidgetContext *v7; // r13
  RBX::Constraints::SpringConstraint *v8; // r14
  bool showDetails; // bl
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm2_4
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm5
  __m128 v17; // xmm0
  float v18; // xmm2_4
  __m128 v19; // xmm3
  float v20; // xmm6_4
  float v21; // xmm4_4
  float v22; // xmm6_4
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  __m128 v25; // xmm3
  __m128 v26; // xmm0
  __m128 v27; // xmm3
  __m128 v28; // xmm1
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm3
  __m128 v34; // xmm5
  __m128 radius_low; // xmm0
  __m128 v36; // xmm0
  int v37; // eax
  int v38; // r14d
  __m128 scale_low; // xmm0
  __m128 v40; // xmm3
  __m128 v41; // xmm2
  float v42; // xmm1_4
  int v43; // r13d
  __m128 v44; // xmm1
  float v45; // xmm0_4
  float v46; // xmm3_4
  float v47; // xmm2_4
  __m128 v48; // xmm3
  float v49; // xmm4_4
  __m128 v50; // xmm3
  float v51; // xmm2_4
  const G3D::Color3 *v52; // rax
  __int64 v53; // rcx
  RBX::Constraints::WidgetContext::Pass pass; // eax
  float stiffness; // ecx
  float *v56; // rax
  float *p_freeLength; // rbp
  __m128 v58; // xmm3
  float v59; // xmm4_4
  RBX::HoverTooltipData *p_onTop; // rdi
  const char *v61; // rcx
  __m128 freeLength_low; // xmm0
  __m128 v63; // xmm2
  __m128 v64; // xmm1
  float minLength; // xmm0_4
  __m128 v66; // xmm3
  __m128 maxLength_low; // xmm4
  bool v68; // zf
  float v69; // ecx
  float *v70; // rax
  float damping; // ecx
  float *v72; // rax
  float freeLength; // ecx
  float *v74; // rax
  float maxLength; // ecx
  float *v76; // rax
  __m128 v77; // xmm0
  float v78; // xmm2_4
  __m128 v79; // xmm5
  float v80; // xmm3_4
  const G3D::Color3 *v81; // rax
  __int64 v82; // rcx
  float v83; // xmm0_4
  __m128 v84; // xmm0
  float v85; // xmm1_4
  float v86; // xmm2_4
  float v87; // xmm0_4
  float *v88; // rax
  _DWORD *v89; // rax
  __m128 v90; // xmm1
  float v91; // xmm4_4
  float *v92; // rax
  _DWORD *v93; // rax
  float v94; // xmm1_4
  G3D::Vector3 direction; // [rsp+8h] [rbp-180h] BYREF
  bool v96; // [rsp+17h] [rbp-171h]
  G3D::Vector3 location; // [rsp+18h] [rbp-170h] BYREF
  float v98; // [rsp+24h] [rbp-164h]
  G3D::Matrix3 box; // [rsp+28h] [rbp-160h] BYREF
  __m128 radius; // [rsp+50h] [rbp-138h]
  __m128 v101; // [rsp+60h] [rbp-128h]
  float coils; // [rsp+78h] [rbp-110h]
  float z; // [rsp+7Ch] [rbp-10Ch]
  RBX::Vector3 p0; // [rsp+80h] [rbp-108h] BYREF
  __m128 v105; // [rsp+90h] [rbp-F8h]
  G3D::Vector3 v106; // [rsp+A8h] [rbp-E0h] BYREF
  RBX::Vector3 v107; // [rsp+B8h] [rbp-D0h] BYREF
  float v108; // [rsp+C4h] [rbp-C4h]
  float v109; // [rsp+C8h] [rbp-C0h]
  float thickness; // [rsp+CCh] [rbp-BCh]
  __m128 v111; // [rsp+D0h] [rbp-B8h]
  __m128 v112; // [rsp+E0h] [rbp-A8h]
  __m128 v113; // [rsp+F0h] [rbp-98h]
  RBX::Constraints::SpringConstraint *v114; // [rsp+108h] [rbp-80h]
  RBX::Color3 color; // [rsp+110h] [rbp-78h] BYREF
  __m128 v116; // [rsp+120h] [rbp-68h]
  __m128 v117; // [rsp+130h] [rbp-58h]
  __m128 v118; // [rsp+140h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v120; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr34_12.12
  RBX::Vector3 v123; // 0:kr40_12.12
  RBX::Vector3 v124; // 0:kr54_12.12
  RBX::Vector3 v125; // 0:kr60_12.12

  v7 = context;
  v8 = this;
  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v105 = v4;
  v120 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v120.x);
  v4.m128_i32[1] = LODWORD(v120.y);
  _mm_storel_ps((double *)&v107.x, v4);
  v107.z = v120.z;
  v101 = v4;
  v10 = _mm_sub_ps(v4, v105);
  radius.m128_i32[0] = LODWORD(v120.z);
  _mm_storel_ps((double *)&direction.x, v10);
  direction.z = v120.z - PivotInWorld.z;
  v11 = _mm_mul_ps(v10, v10);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0];
  v13 = 0;
  v14 = (__m128)0x38D1B717u;
  v98 = fsqrt((float)(direction.z * direction.z) + v12);
  if ( v98 < 0.000099999997 )
  {
    AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
    v13.m128_i32[0] = LODWORD(AxisInWorld.x);
    v13.m128_i32[1] = LODWORD(AxisInWorld.y);
    v14.m128_i32[0] = LODWORD(AxisInWorld.z);
    _mm_storel_ps((double *)&direction.x, v13);
    direction.z = AxisInWorld.z;
  }
  v15 = (__m128)0x358637BDu;
  G3D::Vector3::unitize(&direction, v14.m128_f32[0]);
  if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
    goto LABEL_5;
  v16 = v105;
  v17 = v105;
  v14 = _mm_shuffle_ps(v105, v105, 229);
  LODWORD(v18) = _mm_shuffle_ps(v101, v101, 229).m128_u32[0];
  v19 = v14;
  v20 = (float)((float)(this->thickness * 0.5) + this->radius) * context->configs.scale;
  v17.m128_f32[0] = fminf(v105.m128_f32[0], v101.m128_f32[0]) - v20;
  v19.m128_f32[0] = fminf(v14.m128_f32[0], v18) - v20;
  v15 = _mm_unpacklo_ps(v17, v19);
  v21 = fminf(PivotInWorld.z, radius.m128_f32[0]) - v20;
  v16.m128_f32[0] = fmaxf(v105.m128_f32[0], v101.m128_f32[0]) + v20;
  v14.m128_f32[0] = fmaxf(v14.m128_f32[0], v18) + v20;
  v22 = v20 + fmaxf(PivotInWorld.z, radius.m128_f32[0]);
  _mm_storel_ps((double *)&box, v15);
  box.elt[0][2] = v21;
  _mm_storel_ps((double *)box.elt[1], _mm_unpacklo_ps(v16, v14));
  box.elt[1][2] = v22;
  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  if ( G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
         (const G3D::Vector3 *)&context[1],
         (const G3D::Vector3 *)&context[1].material,
         (const G3D::AABox *)&box,
         &location,
         byte_2AD5990,
         &stru_2AD5994) )
  {
LABEL_5:
    *(_QWORD *)&v106.x = 0;
    v106.z = 0.0;
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
    v15.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v15.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    v14.m128_i32[0] = LODWORD(SecondaryAxisInWorld.z);
    v23 = _mm_mul_ps(_mm_unpacklo_ps(v14, v15), (__m128)*(unsigned __int64 *)&direction.y);
    v24 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.y, 229);
    v26 = _mm_shuffle_ps(v15, v15, 229);
    v25 = _mm_sub_ps(
            v23,
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v14, v26, 0), v26, 226),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(direction.x), v24, 0), v24, 226)));
    v26.m128_f32[0] = (float)(v26.m128_f32[0] * direction.x) - (float)(direction.y * SecondaryAxisInWorld.x);
    _mm_storel_ps((double *)&v106.x, v25);
    LODWORD(v106.z) = v26.m128_i32[0];
    v27 = _mm_mul_ps(v25, v25);
    v28 = (__m128)0x38D1B717u;
    if ( (float)((float)(v26.m128_f32[0] * v26.m128_f32[0])
               + (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] + v27.m128_f32[0])) < 0.000099999997 )
    {
      v123 = RBX::Attachment::getAxisInWorld(a0);
      v26.m128_i32[0] = LODWORD(v123.x);
      v26.m128_i32[1] = LODWORD(v123.y);
      v28.m128_i32[0] = LODWORD(v123.z);
      v29 = _mm_mul_ps(_mm_unpacklo_ps(v28, v26), (__m128)*(unsigned __int64 *)&direction.y);
      v30 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.y, 229);
      v31 = _mm_shuffle_ps(v26, v26, 229);
      v28 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v28, v31, 0), v31, 226),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(direction.x), v30, 0), v30, 226));
      v31.m128_f32[0] = (float)(v31.m128_f32[0] * direction.x) - (float)(direction.y * v123.x);
      _mm_storel_ps((double *)&v106.x, _mm_sub_ps(v29, v28));
      LODWORD(v106.z) = v31.m128_i32[0];
    }
    v96 = showDetails;
    G3D::Vector3::unitize(&v106, v28.m128_f32[0]);
    v34 = (__m128)_mm_loadl_epi64((const __m128i *)&direction.y);
    v32 = (__m128)_mm_shuffle_epi32((__m128i)v34, 229);
    v33 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v106.y, 229);
    radius = _mm_sub_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(direction.x), v32, 0), v32, 226),
                 (__m128)*(unsigned __int64 *)&v106.y),
               _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v106.x), v33, 0), v33, 226), v34));
    v34.m128_f32[0] = (float)(v34.m128_f32[0] * v106.x) - (float)(v106.y * direction.x);
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      v101 = v34;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Note,
        (const char *)&uri_string,
        "A SpringConstraint applies a force to its Attachment based on spring and damper behavior. Assuming the SpringCon"
        "straint has non-zero stiffness, it will apply forces based on how far apart the Attachments are. If the Attachme"
        "nts are further apart than the FreeLength then the Attachments will be forced together. If they are closer than "
        "the FreeLength then the Attachments will be forced apart. In addition, if Damping is set then there will be a co"
        "mponent to the applied force that's proportional and opposite to the velocity of the attachments.");
      v34 = v101;
    }
    radius_low = (__m128)LODWORD(this->radius);
    v34.m128_f32[0] = v34.m128_f32[0] * radius_low.m128_f32[0];
    v101 = v34;
    v36 = _mm_shuffle_ps(radius_low, radius_low, 224);
    radius = _mm_mul_ps(radius, v36);
    v124 = RBX::Attachment::getPivotInWorld(a0);
    v36.m128_i32[0] = LODWORD(v124.x);
    v36.m128_i32[1] = LODWORD(v124.y);
    v113 = v36;
    v112.m128_i32[0] = LODWORD(v124.z);
    v125 = RBX::Attachment::getPivotInWorld(a1);
    v36.m128_i32[0] = LODWORD(v125.x);
    v36.m128_i32[1] = LODWORD(v125.y);
    v111 = v36;
    z = v125.z;
    thickness = this->thickness;
    v114 = this;
    coils = this->coils;
    v37 = 12 * (int)ceilf(coils);
    v38 = 1;
    if ( v37 > 0 )
      v38 = v37;
    scale_low = (__m128)LODWORD(context->configs.scale);
    v40 = v101;
    v40.m128_f32[0] = v101.m128_f32[0] * scale_low.m128_f32[0];
    v41 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), radius);
    v101 = v40;
    v42 = v112.m128_f32[0] + v40.m128_f32[0];
    _mm_storel_ps((double *)&p0.x, _mm_add_ps(v113, v41));
    p0.z = v42;
    coils = (float)(coils * 6.2831855) / (float)v38;
    v109 = 1.0 / (float)v38;
    v111 = _mm_sub_ps(v111, v113);
    z = z - v112.m128_f32[0];
    v117 = _mm_shuffle_ps(v101, v101, 224);
    v108 = v41.m128_f32[0];
    v116 = _mm_shuffle_ps(v41, v41, 224);
    v118 = _mm_shuffle_ps(v41, v41, 229);
    v43 = 0;
    do
    {
      ++v43;
      v44 = 0;
      v44.m128_f32[0] = (float)v43;
      radius = v44;
      v45 = coils * (float)v43;
      v46 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&direction.x, 229).m128i_i32;
      v47 = fsqrt((float)(direction.z * direction.z) + (float)((float)(v46 * v46) + (float)(direction.x * direction.x)));
      v48 = (__m128)0x3F800000u;
      v48.m128_f32[0] = 1.0 / v47;
      v49 = direction.z * (float)(1.0 / v47);
      _mm_storel_ps(
        (double *)&location.x,
        _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), (__m128)*(unsigned __int64 *)&direction.x));
      location.z = v49;
      G3D::Matrix3::fromAxisAngleFast(&box, &location, -v45);
      v50 = radius;
      v50.m128_f32[0] = radius.m128_f32[0] * v109;
      v51 = (float)(z * (float)(radius.m128_f32[0] * v109))
          + (float)((float)((float)(box.elt[2][2] * v101.m128_f32[0])
                          + (float)((float)(box.elt[2][1] * v118.m128_f32[0]) + (float)(box.elt[2][0] * v108)))
                  + v112.m128_f32[0]);
      _mm_storel_ps(
        (double *)&location.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), v111),
          _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(box.elt[0][2]), (__m128)LODWORD(box.elt[1][2])), v117),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(box.elt[0][1]), (__m128)LODWORD(box.elt[1][1])), v118),
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(box.elt[0][0]), (__m128)LODWORD(box.elt[1][0])), v116))),
            v113)));
      location.z = v51;
      radius.m128_f32[0] = (float)(context->configs.scale * 0.5) * thickness;
      v52 = G3D::Color3::orange();
      v53 = *(_QWORD *)&v52->r;
      *(float *)&v52 = v52->b;
      *(_QWORD *)&color.r = v53;
      LODWORD(color.b) = (_DWORD)v52;
      RBX::Constraints::WidgetContext::lineCircular(context, &p0, &location, radius.m128_f32[0], &color);
      p0 = location;
    }
    while ( v43 < (unsigned int)v38 );
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    v7 = context;
    v8 = v114;
    showDetails = v96;
  }
  if ( showDetails )
  {
    pass = v7->pass;
    if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting
      && (RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&v7[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Direction of the Force"),
          pass = v7->pass,
          pass == RBX::Constraints::WidgetContext::Pass::RayCasting) )
    {
      stiffness = v8->stiffness;
      v56 = *(float **)&v7[3].pass;
      *(_QWORD *)&v7[3].onTop = v56;
      box.elt[0][0] = stiffness;
      if ( *(float **)&v7[3].intensity == v56 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v7[3].pass, (const float *)&box);
      }
      else
      {
        *v56 = stiffness;
        *(_QWORD *)&v7[3].onTop = v56 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&v7[2].onTop,
        RBX::TooltipType::OtherParams,
        "Stiffness",
        "%.2f",
        (const std::vector<float> *)&v7[3].pass);
      pass = v7->pass;
      if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        damping = v8->damping;
        v72 = *(float **)&v7[3].pass;
        *(_QWORD *)&v7[3].onTop = v72;
        box.elt[0][0] = damping;
        if ( *(float **)&v7[3].intensity == v72 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(
            (std::vector<float> *)&v7[3].pass,
            (const float *)&box);
        }
        else
        {
          *v72 = damping;
          *(_QWORD *)&v7[3].onTop = v72 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&v7[2].onTop,
          RBX::TooltipType::OtherParams,
          "Damping",
          "%.2f",
          (const std::vector<float> *)&v7[3].pass);
        pass = v7->pass;
        p_freeLength = &v8->freeLength;
        if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          freeLength = v8->freeLength;
          v74 = *(float **)&v7[3].pass;
          *(_QWORD *)&v7[3].onTop = v74;
          box.elt[0][0] = freeLength;
          if ( *(float **)&v7[3].intensity == v74 )
          {
            std::vector<float>::__push_back_slow_path<float const&>(
              (std::vector<float> *)&v7[3].pass,
              (const float *)&box);
          }
          else
          {
            *v74 = freeLength;
            *(_QWORD *)&v7[3].onTop = v74 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&v7[2].onTop,
            RBX::TooltipType::OtherParams,
            "Free Length",
            "%.2f",
            (const std::vector<float> *)&v7[3].pass);
          pass = v7->pass;
          v58 = v105;
          v59 = PivotInWorld.z;
        }
        else
        {
          v58 = v105;
          v59 = PivotInWorld.z;
        }
LABEL_22:
        if ( *p_freeLength <= v98 )
        {
          if ( pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
            goto LABEL_28;
          p_onTop = (RBX::HoverTooltipData *)&v7[2].onTop;
          v61 = "The Attachments are closer than the FreeLength: the Attachments are be forced apart.";
        }
        else
        {
          if ( pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
            goto LABEL_28;
          p_onTop = (RBX::HoverTooltipData *)&v7[2].onTop;
          v61 = "The Attachments are further apart than the FreeLength: the Attachments are be forced together.";
        }
        RBX::HoverTooltipData::add(p_onTop, RBX::TooltipType::Note, (const char *)&uri_string, v61);
        v59 = PivotInWorld.z;
        v58 = v105;
LABEL_28:
        freeLength_low = (__m128)LODWORD(v8->freeLength);
        freeLength_low.m128_f32[0] = freeLength_low.m128_f32[0] * 0.5;
        v63 = _mm_mul_ps(_mm_shuffle_ps(freeLength_low, freeLength_low, 224), (__m128)*(unsigned __int64 *)&direction.x);
        freeLength_low.m128_f32[0] = freeLength_low.m128_f32[0] * direction.z;
        _mm_storel_ps((double *)&box, _mm_add_ps(v58, v63));
        box.elt[0][2] = v59 + freeLength_low.m128_f32[0];
        v64 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v107.x, v63);
        v63.m128_f32[0] = v107.z - freeLength_low.m128_f32[0];
        _mm_storel_ps((double *)&location.x, v64);
        LODWORD(location.z) = v63.m128_i32[0];
        RBX::Constraints::WidgetContext::forceAxisShaft(v7, (const RBX::Vector3 *)&box, &location);
        RBX::Constraints::WidgetContext::forceAxisArrowHead(v7, (const RBX::Vector3 *)&box, &direction);
        v64.m128_f32[0] = -direction.z;
        _mm_storel_ps((double *)&p0.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&direction.x, *(__m128 *)&stru_3E4970.x));
        LODWORD(p0.z) = v64.m128_i32[0];
        RBX::Constraints::WidgetContext::forceAxisArrowHead(v7, &location, &p0);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v7->_vptr$WidgetContext + 4))(v7);
        if ( v8->limitsEnabled )
        {
          maxLength_low = (__m128)LODWORD(v8->maxLength);
          minLength = v8->minLength;
          v66 = maxLength_low;
          v66.m128_f32[0] = fminf(maxLength_low.m128_f32[0], minLength);
          maxLength_low.m128_f32[0] = fmaxf(maxLength_low.m128_f32[0], minLength);
          radius = v66;
          if ( maxLength_low.m128_f32[0] < INFINITY )
          {
            v68 = v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting;
            v101 = maxLength_low;
            if ( v68 )
            {
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&v7[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                "Length Limits");
              maxLength_low = v101;
              v66 = radius;
              if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                v69 = v8->minLength;
                v70 = *(float **)&v7[3].pass;
                *(_QWORD *)&v7[3].onTop = v70;
                box.elt[0][0] = v69;
                if ( *(float **)&v7[3].intensity == v70 )
                {
                  std::vector<float>::__push_back_slow_path<float const&>(
                    (std::vector<float> *)&v7[3].pass,
                    (const float *)&box);
                }
                else
                {
                  *v70 = v69;
                  *(_QWORD *)&v7[3].onTop = v70 + 1;
                }
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&v7[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Min Length",
                  "%.2f studs",
                  (const std::vector<float> *)&v7[3].pass);
                v66 = radius;
                maxLength_low = v101;
                if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  maxLength = v8->maxLength;
                  v76 = *(float **)&v7[3].pass;
                  *(_QWORD *)&v7[3].onTop = v76;
                  box.elt[0][0] = maxLength;
                  if ( *(float **)&v7[3].intensity == v76 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&v7[3].pass,
                      (const float *)&box);
                  }
                  else
                  {
                    *v76 = maxLength;
                    *(_QWORD *)&v7[3].onTop = v76 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&v7[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Max Length",
                    "%.2f studs",
                    (const std::vector<float> *)&v7[3].pass);
                  v66 = radius;
                  maxLength_low = v101;
                  if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&v7[2].onTop,
                      RBX::TooltipType::Note,
                      (const char *)&uri_string,
                      "The constraint will maintain the length of the spring within these limits.");
                    maxLength_low = v101;
                    v66 = radius;
                  }
                }
              }
            }
            v77 = (__m128)*(unsigned __int64 *)&direction.x;
            v112 = _mm_shuffle_ps(v66, v66, 224);
            v78 = direction.z;
            v79 = v105;
            v80 = (float)(v66.m128_f32[0] * direction.z) + PivotInWorld.z;
            _mm_storel_ps((double *)&box, _mm_add_ps(_mm_mul_ps(v112, (__m128)*(unsigned __int64 *)&direction.x), v105));
            box.elt[0][2] = v80;
            v113 = _mm_shuffle_ps(maxLength_low, maxLength_low, 224);
            _mm_storel_ps((double *)&location.x, _mm_add_ps(_mm_mul_ps(v77, v113), v79));
            location.z = (float)(v78 * maxLength_low.m128_f32[0]) + PivotInWorld.z;
            v111.m128_f32[0] = v7->configs.scale * 0.015;
            v81 = G3D::Color3::green();
            v82 = *(_QWORD *)&v81->r;
            *(float *)&v81 = v81->b;
            *(_QWORD *)&p0.x = v82;
            LODWORD(p0.z) = (_DWORD)v81;
            RBX::Constraints::WidgetContext::lineCircular(
              v7,
              (const RBX::Vector3 *)&box,
              &location,
              v111.m128_f32[0],
              (const RBX::Color3 *)&p0);
            if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&v7[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                "Min Length Limit");
            v83 = (float)(direction.z * radius.m128_f32[0]) + PivotInWorld.z;
            _mm_storel_ps((double *)&box, _mm_add_ps(_mm_mul_ps(v112, (__m128)*(unsigned __int64 *)&direction.x), v105));
            box.elt[0][2] = v83;
            RBX::Constraints::WidgetContext::limitPositionPlate(v7, (const RBX::Vector3 *)&box, &direction);
            if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&v7[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                (const char *)&stru_43C425.yieldingRequestsExpiration + 1);
            v84 = (__m128)*(unsigned __int64 *)&direction.x;
            v85 = direction.z;
            v86 = (float)(v101.m128_f32[0] * direction.z) + PivotInWorld.z;
            _mm_storel_ps((double *)&box, _mm_add_ps(_mm_mul_ps(v113, (__m128)*(unsigned __int64 *)&direction.x), v105));
            box.elt[0][2] = v86;
            _mm_storel_ps((double *)&location.x, _mm_xor_ps(v84, *(__m128 *)&stru_3E4970.x));
            location.z = -v85;
            RBX::Constraints::WidgetContext::limitPositionPlate(v7, (const RBX::Vector3 *)&box, &location);
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v7->_vptr$WidgetContext + 4))(v7);
            maxLength_low = v101;
            v66 = radius;
          }
          v87 = v98;
          if ( v98 > maxLength_low.m128_f32[0] )
          {
            if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              v101 = maxLength_low;
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&v7[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                &stru_43C425.analyticsReportMutex.m.__size[2]);
              maxLength_low = v101;
              if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&v7[2].onTop,
                  RBX::TooltipType::Warning,
                  "Spring length is above the maximum length limit.",
                  "The constraint will sharply move the two parts until the distance between the two attachments is at mo"
                  "st Max Length. This can cause instabilities in complex mechanisms.");
                maxLength_low = v101;
                if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  v88 = *(float **)&v7[3].pass;
                  *(_QWORD *)&v7[3].onTop = v88;
                  box.elt[0][0] = v98;
                  if ( *(float **)&v7[3].intensity == v88 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&v7[3].pass,
                      (const float *)&box);
                  }
                  else
                  {
                    *v88 = v98;
                    *(_QWORD *)&v7[3].onTop = v88 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&v7[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Current Length",
                    "%.2f studs",
                    (const std::vector<float> *)&v7[3].pass);
                  maxLength_low = v101;
                  if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
                    v89 = *(_DWORD **)&v7[3].pass;
                    *(_QWORD *)&v7[3].onTop = v89;
                    LODWORD(box.elt[0][0]) = maxLength_low.m128_i32[0];
                    if ( *(_DWORD **)&v7[3].intensity == v89 )
                    {
                      std::vector<float>::__push_back_slow_path<float const&>(
                        (std::vector<float> *)&v7[3].pass,
                        (const float *)&box);
                    }
                    else
                    {
                      *v89 = maxLength_low.m128_i32[0];
                      *(_QWORD *)&v7[3].onTop = v89 + 1;
                    }
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&v7[2].onTop,
                      RBX::TooltipType::OtherParams,
                      "Max Length",
                      "%.2f studs",
                      (const std::vector<float> *)&v7[3].pass);
                    maxLength_low = v101;
                  }
                }
              }
            }
            v90 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(maxLength_low, maxLength_low, 224),
                      (__m128)*(unsigned __int64 *)&direction.x),
                    v105);
            v91 = (float)(maxLength_low.m128_f32[0] * direction.z) + PivotInWorld.z;
            _mm_storel_ps((double *)&box, v90);
            box.elt[0][2] = v91;
            RBX::Constraints::WidgetContext::positionalErrorAxis(v7, &v107, (const RBX::Vector3 *)&box, 1, 1);
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v7->_vptr$WidgetContext + 4))(v7);
            v87 = v98;
            v66 = radius;
          }
          if ( v66.m128_f32[0] > v87 )
          {
            if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&v7[2].onTop,
                RBX::TooltipType::Description,
                "Widget Description",
                &stru_43C425.analyticsReportMutex.m.__size[2]);
              v66 = radius;
              if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&v7[2].onTop,
                  RBX::TooltipType::Warning,
                  "Spring length is below the minimum length limit.",
                  "The constraint will sharply move the two parts until the distance between the two attachments is at le"
                  "ast Min Length. This can cause instabilities in complex mechanisms.");
                v66 = radius;
                if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  v92 = *(float **)&v7[3].pass;
                  *(_QWORD *)&v7[3].onTop = v92;
                  box.elt[0][0] = v98;
                  if ( *(float **)&v7[3].intensity == v92 )
                  {
                    std::vector<float>::__push_back_slow_path<float const&>(
                      (std::vector<float> *)&v7[3].pass,
                      (const float *)&box);
                  }
                  else
                  {
                    *v92 = v98;
                    *(_QWORD *)&v7[3].onTop = v92 + 1;
                  }
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&v7[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Current Length",
                    "%.2f studs",
                    (const std::vector<float> *)&v7[3].pass);
                  v66 = radius;
                  if ( v7->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                  {
                    v93 = *(_DWORD **)&v7[3].pass;
                    *(_QWORD *)&v7[3].onTop = v93;
                    LODWORD(box.elt[0][0]) = v66.m128_i32[0];
                    if ( *(_DWORD **)&v7[3].intensity == v93 )
                    {
                      std::vector<float>::__push_back_slow_path<float const&>(
                        (std::vector<float> *)&v7[3].pass,
                        (const float *)&box);
                    }
                    else
                    {
                      *v93 = v66.m128_i32[0];
                      *(_QWORD *)&v7[3].onTop = v93 + 1;
                    }
                    RBX::HoverTooltipData::add(
                      (RBX::HoverTooltipData *)&v7[2].onTop,
                      RBX::TooltipType::OtherParams,
                      "Min Length",
                      "%.2f studs",
                      (const std::vector<float> *)&v7[3].pass);
                    v66 = radius;
                  }
                }
              }
            }
            v94 = PivotInWorld.z + (float)(v66.m128_f32[0] * direction.z);
            _mm_storel_ps(
              (double *)&box,
              _mm_add_ps(v105, _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), (__m128)*(unsigned __int64 *)&direction.x)));
            box.elt[0][2] = v94;
            RBX::Constraints::WidgetContext::positionalErrorAxis(v7, &v107, (const RBX::Vector3 *)&box, 1, 1);
            (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))v7->_vptr$WidgetContext + 4))(v7);
          }
        }
        return;
      }
      p_freeLength = &v8->freeLength;
    }
    else
    {
      p_freeLength = &v8->freeLength;
    }
    v58 = v105;
    v59 = PivotInWorld.z;
    goto LABEL_22;
  }
}


// Address: 0x16f7560 | Name: _ZN3RBX11Constraints16SpringConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::SpringConstraint::render3dGameAdorn(
        RBX::Constraints::SpringConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  __m128 v9; // xmm4
  __m128 v10; // xmm4
  float v11; // xmm2_4
  __m128 v12; // xmm0
  __m128 v13; // xmm3
  __m128 v14; // xmm4
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  __m128 v23; // xmm3
  __m128 v24; // xmm5
  __m128 v25; // xmm6
  __m128 v26; // xmm0
  float v27; // xmm2_4
  __m128 v28; // xmm1
  float radius; // xmm2_4
  float coils; // eax
  G3D::Color4 v31; // kr40_16
  G3D::Vector3 vector; // [rsp+8h] [rbp-F0h] BYREF
  float z; // [rsp+14h] [rbp-E4h]
  G3D::Vector3 v34; // [rsp+18h] [rbp-E0h] BYREF
  float v35; // [rsp+28h] [rbp-D0h]
  float v36; // [rsp+2Ch] [rbp-CCh]
  G3D::Vector3 v37; // [rsp+30h] [rbp-C8h] BYREF
  _DWORD v38[4]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h] BYREF
  int v40; // [rsp+58h] [rbp-A0h]
  __int64 v41; // [rsp+60h] [rbp-98h] BYREF
  float v42; // [rsp+68h] [rbp-90h]
  float v43; // [rsp+6Ch] [rbp-8Ch]
  G3D::Matrix3 v44; // [rsp+70h] [rbp-88h] BYREF
  __int64 v45; // [rsp+94h] [rbp-64h] BYREF
  float v46; // [rsp+9Ch] [rbp-5Ch]
  __m128 v47; // [rsp+A0h] [rbp-58h]
  __m128 v48; // [rsp+B0h] [rbp-48h]
  __m128 v49[3]; // [rsp+C8h] [rbp-30h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v51; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12
  RBX::Vector3 AxisInWorld; // 0:kr34_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v47 = v4;
  z = PivotInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  v51 = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(v51.x);
  v4.m128_i32[1] = LODWORD(v51.y);
  v9 = _mm_sub_ps(v4, v47);
  _mm_storel_ps((double *)&vector.x, v9);
  vector.z = v51.z - PivotInWorld.z;
  v10 = _mm_mul_ps(v9, v9);
  v11 = fsqrt((float)(vector.z * vector.z) + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]));
  if ( v11 > 0.0099999998 )
  {
    v48 = v4;
    v35 = v51.z;
    v36 = v11;
    v12 = (__m128)0x358637BDu;
    G3D::Vector3::unitize(&vector, v51.z);
    *(_QWORD *)&v37.x = 0;
    v37.z = 0.0;
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
    v12.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v12.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    v5.m128_i32[0] = LODWORD(SecondaryAxisInWorld.z);
    v13 = _mm_mul_ps(_mm_unpacklo_ps(v5, v12), (__m128)*(unsigned __int64 *)&vector.y);
    v14 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
    v16 = _mm_shuffle_ps(v12, v12, 229);
    v15 = _mm_sub_ps(
            v13,
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v5, v16, 0), v16, 226),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v14, 0), v14, 226)));
    v16.m128_f32[0] = (float)(v16.m128_f32[0] * vector.x) - (float)(vector.y * SecondaryAxisInWorld.x);
    _mm_storel_ps((double *)&v34.x, v15);
    LODWORD(v34.z) = v16.m128_i32[0];
    v17 = _mm_mul_ps(v15, v15);
    v18 = (__m128)0x38D1B717u;
    if ( (float)((float)(v16.m128_f32[0] * v16.m128_f32[0])
               + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + v17.m128_f32[0])) < 0.000099999997 )
    {
      AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
      v16.m128_i32[0] = LODWORD(AxisInWorld.x);
      v16.m128_i32[1] = LODWORD(AxisInWorld.y);
      v18.m128_i32[0] = LODWORD(AxisInWorld.z);
      v19 = _mm_mul_ps(_mm_unpacklo_ps(v18, v16), (__m128)*(unsigned __int64 *)&vector.y);
      v20 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&vector.y, 229);
      v21 = _mm_shuffle_ps(v16, v16, 229);
      v18 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v18, v21, 0), v21, 226),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v20, 0), v20, 226));
      v21.m128_f32[0] = (float)(v21.m128_f32[0] * vector.x) - (float)(vector.y * AxisInWorld.x);
      _mm_storel_ps((double *)&v34.x, _mm_sub_ps(v19, v18));
      LODWORD(v34.z) = v21.m128_i32[0];
    }
    G3D::Vector3::unitize(&v34, v18.m128_f32[0]);
    v22 = (__m128)_mm_loadl_epi64((const __m128i *)&vector.y);
    v23 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
    v24 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v34.y, 229);
    v25 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v34.x), v24, 0), v24, 226), v22);
    v22.m128_f32[0] = (float)(v22.m128_f32[0] * v34.x) - (float)(v34.y * vector.x);
    _mm_storel_ps(
      (double *)&v37.x,
      _mm_sub_ps(
        _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vector.x), v23, 0), v23, 226),
          (__m128)*(unsigned __int64 *)&v34.y),
        v25));
    LODWORD(v37.z) = v22.m128_i32[0];
    *(_OWORD *)&v44.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v44.elt[1][1] = 0x3F800000u;
    v44.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v45, (__m128)0LL);
    v46 = 0.0;
    G3D::Matrix3::setColumn(&v44, 0, &vector);
    G3D::Matrix3::setColumn(&v44, 1, &v37);
    G3D::Matrix3::setColumn(&v44, 2, &v34);
    v26 = (__m128)0x3F000000u;
    v27 = (float)(z + v35) * 0.5;
    _mm_storel_ps((double *)&v45, _mm_mul_ps(_mm_add_ps(v47, v48), *(__m128 *)&stru_3EB1B0.x));
    v46 = v27;
    v28 = (__m128)LODWORD(v36);
    radius = this->radius;
    v23.m128_i32[0] = LODWORD(this->thickness);
    v42 = v46;
    v41 = v45;
    v43 = fmaxf((float)(0.5 * v23.m128_f32[0]) + radius, v36 * 0.5);
    coils = this->coils;
    *(float *)v38 = v36;
    *(float *)&v38[1] = radius;
    v38[2] = v23.m128_i32[0];
    *(float *)&v38[3] = coils;
    v39 = 0x3F8000003F800000LL;
    v40 = 1065353216;
    v31 = RBX::BrickColor::color4(&this->color);
    v28.m128_u64[0] = *(_QWORD *)&v31.b;
    v26.m128_u64[0] = *(_QWORD *)&v31.r;
    v49[0] = _mm_movelh_ps(v26, v28);
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, __int64 *, __int64 *, __m128 *, _DWORD *, __int64, __int64, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &v44,
      &v39,
      &v41,
      v49,
      v38,
      3,
      64,
      8,
      0);
  }
}


// Address: 0x16f78e0 | Name: _ZNK3RBX11Constraints16SpringConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::SpringConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::SpringConstraint *this,
        const RBX::RbxRay *r)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  __m128 v6; // xmm4
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm6
  float v10; // xmm0_4
  __m128 v11; // xmm4
  float v12; // xmm0_4
  __m128 v13; // xmm0
  RBX::Attachment *v14; // rbx
  RBX::Attachment *v15; // r12
  __m128 v16; // xmm3
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm3
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  __m128 v24; // xmm1
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm0
  __m128 y_low; // xmm4
  __m128 z_low; // xmm5
  __m128 v30; // xmm6
  __int64 v31; // rbp
  __m128 radius_low; // xmm0
  __m128 v33; // xmm3
  float v34; // xmm1_4
  int v35; // ebp
  __m128 v36; // xmm1
  float v37; // xmm0_4
  __m128 v38; // xmm1
  float v39; // xmm0_4
  float v40; // xmm0_4
  float z; // [rsp+0h] [rbp-198h]
  float v43; // [rsp+0h] [rbp-198h]
  G3D::Vector3 v44; // [rsp+8h] [rbp-190h] BYREF
  float v45; // [rsp+14h] [rbp-184h]
  G3D::Vector3 v46; // [rsp+18h] [rbp-180h] BYREF
  G3D::Matrix3 v47; // [rsp+28h] [rbp-170h] BYREF
  G3D::Vector3 _p2; // [rsp+50h] [rbp-148h] BYREF
  __m128 v49; // [rsp+60h] [rbp-138h]
  __m128 v50; // [rsp+70h] [rbp-128h]
  float v51; // [rsp+8Ch] [rbp-10Ch]
  __m128 v52; // [rsp+90h] [rbp-108h]
  __m128 v53; // [rsp+A0h] [rbp-F8h]
  __m128 v54; // [rsp+B0h] [rbp-E8h]
  __m128 v55; // [rsp+C0h] [rbp-D8h]
  __m128 v56; // [rsp+D0h] [rbp-C8h]
  __m128 v57; // [rsp+E0h] [rbp-B8h]
  __m128 v58; // [rsp+F0h] [rbp-A8h]
  G3D::Vector3 _p1; // [rsp+108h] [rbp-90h] BYREF
  G3D::Vector3 location; // [rsp+118h] [rbp-80h] BYREF
  G3D::AABox box; // [rsp+128h] [rbp-70h] BYREF
  __m128 v62; // [rsp+140h] [rbp-58h]
  __m128 v63; // [rsp+150h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v65; // 0:kr14_12.12
  RBX::Vector3 v66; // 0:kr20_12.12
  RBX::Vector3 v67; // 0:kr34_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr40_12.12
  RBX::Vector3 AxisInWorld; // 0:kr54_12.12
  RBX::Vector3 v70; // 0:kr60_12.12
  RBX::Vector3 v71; // 0:kr74_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  v49 = v2;
  v50.m128_i32[0] = LODWORD(PivotInWorld.z);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  v65 = RBX::Attachment::getPivotInWorld(Attachment1);
  v2.m128_i32[0] = LODWORD(v65.x);
  v2.m128_i32[1] = LODWORD(v65.y);
  v6 = v49;
  v7 = v49;
  v8 = _mm_shuffle_ps(v49, v49, 229);
  v6.m128_f32[0] = fmaxf(v49.m128_f32[0], v65.x);
  v9 = v6;
  LODWORD(v10) = _mm_shuffle_ps(v2, v2, 229).m128_u32[0];
  v11 = v8;
  v11.m128_f32[0] = fminf(v8.m128_f32[0], v10);
  v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v10);
  v12 = (float)(this->thickness * 0.5) + this->radius;
  v7.m128_f32[0] = fminf(v49.m128_f32[0], v65.x) - v12;
  v11.m128_f32[0] = v11.m128_f32[0] - v12;
  v9.m128_f32[0] = v9.m128_f32[0] + v12;
  v8.m128_f32[0] = v8.m128_f32[0] + v12;
  _mm_storel_ps((double *)&box.lo.x, _mm_unpacklo_ps(v7, v11));
  box.lo.z = fminf(PivotInWorld.z, v65.z) - v12;
  _mm_storel_ps((double *)&box.hi.x, _mm_unpacklo_ps(v9, v8));
  box.hi.z = v12 + fmaxf(PivotInWorld.z, v65.z);
  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  v13 = (__m128)0x7F800000u;
  if ( G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
         &r->m_origin,
         &r->m_direction,
         &box,
         &location,
         byte_2AD5990,
         &stru_2AD5994) )
  {
    v14 = RBX::Constraints::Constraint::getAttachment0(this);
    v15 = RBX::Constraints::Constraint::getAttachment1(this);
    v66 = RBX::Attachment::getPivotInWorld(v15);
    v13.m128_i32[0] = LODWORD(v66.x);
    v13.m128_i32[1] = LODWORD(v66.y);
    v49 = v13;
    v50.m128_i32[0] = LODWORD(v66.z);
    v67 = RBX::Attachment::getPivotInWorld(v14);
    v13.m128_i32[0] = LODWORD(v67.x);
    v13.m128_i32[1] = LODWORD(v67.y);
    v16 = _mm_sub_ps(v49, v13);
    _mm_storel_ps((double *)&v44.x, v16);
    v44.z = v66.z - v67.z;
    v17 = _mm_mul_ps(v16, v16);
    if ( fsqrt((float)(v44.z * v44.z) + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + v17.m128_f32[0])) <= 0.0099999998 )
    {
      v13.m128_i32[0] = 2139095040;
    }
    else
    {
      v18 = (__m128)0x358637BDu;
      G3D::Vector3::unitize(&v44, v67.z);
      SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v14);
      v18.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
      v18.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
      v3.m128_i32[0] = LODWORD(SecondaryAxisInWorld.z);
      v19 = _mm_mul_ps(_mm_unpacklo_ps(v3, v18), (__m128)*(unsigned __int64 *)&v44.y);
      v20 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v44.y, 229);
      v22 = _mm_shuffle_ps(v18, v18, 229);
      v21 = _mm_sub_ps(
              v19,
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v3, v22, 0), v22, 226),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v44.x), v20, 0), v20, 226)));
      v22.m128_f32[0] = (float)(v22.m128_f32[0] * v44.x) - (float)(v44.y * SecondaryAxisInWorld.x);
      _mm_storel_ps((double *)&v46.x, v21);
      LODWORD(v46.z) = v22.m128_i32[0];
      v23 = _mm_mul_ps(v21, v21);
      v24 = (__m128)0x38D1B717u;
      if ( (float)((float)(v22.m128_f32[0] * v22.m128_f32[0])
                 + (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0])) < 0.000099999997 )
      {
        AxisInWorld = RBX::Attachment::getAxisInWorld(v14);
        v22.m128_i32[0] = LODWORD(AxisInWorld.x);
        v22.m128_i32[1] = LODWORD(AxisInWorld.y);
        v24.m128_i32[0] = LODWORD(AxisInWorld.z);
        v25 = _mm_mul_ps(_mm_unpacklo_ps(v24, v22), (__m128)*(unsigned __int64 *)&v44.y);
        v26 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v44.y, 229);
        v27 = _mm_shuffle_ps(v22, v22, 229);
        v24 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v24, v27, 0), v27, 226),
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v44.x), v26, 0), v26, 226));
        v27.m128_f32[0] = (float)(v27.m128_f32[0] * v44.x) - (float)(v44.y * AxisInWorld.x);
        _mm_storel_ps((double *)&v46.x, _mm_sub_ps(v25, v24));
        LODWORD(v46.z) = v27.m128_i32[0];
      }
      G3D::Vector3::unitize(&v46, v24.m128_f32[0]);
      z = v44.z;
      y_low = (__m128)LODWORD(v46.y);
      z_low = (__m128)LODWORD(v46.z);
      v30 = (__m128)LODWORD(v44.y);
      v31 = *(_QWORD *)&v44.x;
      radius_low = (__m128)LODWORD(this->radius);
      y_low.m128_f32[0] = (float)((float)(v46.y * v44.z) - (float)(v46.z * v44.y)) * radius_low.m128_f32[0];
      v58 = y_low;
      z_low.m128_f32[0] = (float)((float)(v46.z * v44.x) - (float)(v44.z * v46.x)) * radius_low.m128_f32[0];
      v57 = z_low;
      v30.m128_f32[0] = (float)((float)(v44.y * v46.x) - (float)(v46.y * v44.x)) * radius_low.m128_f32[0];
      v56 = v30;
      v70 = RBX::Attachment::getPivotInWorld(v15);
      radius_low.m128_i32[0] = LODWORD(v70.x);
      radius_low.m128_i32[1] = LODWORD(v70.y);
      v55 = radius_low;
      v71 = RBX::Attachment::getPivotInWorld(v14);
      radius_low.m128_i32[0] = LODWORD(v71.x);
      radius_low.m128_i32[1] = LODWORD(v71.y);
      v50 = radius_low;
      v49.m128_i32[0] = LODWORD(v71.z);
      v45 = (float)(this->coils + this->coils) * 3.1415927;
      *(_QWORD *)&v47.elt[0][0] = v31;
      v47.elt[0][2] = z;
      v53 = (__m128)_mm_cvtsi32_si128(v31);
      v52 = (__m128)_mm_cvtsi32_si128(HIDWORD(v31));
      G3D::Vector3::unitize((G3D::Vector3 *)&v47, v71.z);
      v33 = v52;
      v34 = 1.0
          / fsqrt(
              (float)(z * z)
            + (float)((float)(v52.m128_f32[0] * v52.m128_f32[0]) + (float)(v53.m128_f32[0] * v53.m128_f32[0])));
      v13 = v53;
      v13.m128_f32[0] = v53.m128_f32[0] * v34;
      v33.m128_f32[0] = v52.m128_f32[0] * v34;
      v53 = _mm_unpacklo_ps(v13, v33);
      v43 = v34 * z;
      v50 = _mm_sub_ps(v50, v55);
      v49.m128_f32[0] = v49.m128_f32[0] - v70.z;
      v52 = _mm_shuffle_ps(v58, v58, 224);
      v63 = _mm_shuffle_ps(v57, v57, 224);
      v62 = _mm_shuffle_ps(v56, v56, 224);
      v35 = 0;
      v13.m128_i32[0] = 2139095040;
      do
      {
        v51 = v13.m128_f32[0];
        v36 = 0;
        v36.m128_f32[0] = (float)v35 * 0.015625;
        v54 = v36;
        v37 = v45 * v36.m128_f32[0];
        _mm_storel_ps((double *)&_p2.x, v53);
        _p2.z = v43;
        G3D::Matrix3::fromAxisAngleFast(&v47, &_p2, v37);
        v36.m128_f32[0] = (float)(v49.m128_f32[0] * v54.m128_f32[0])
                        + (float)((float)((float)(v47.elt[2][2] * v56.m128_f32[0])
                                        + (float)((float)(v47.elt[2][1] * v57.m128_f32[0])
                                                + (float)(v47.elt[2][0] * v58.m128_f32[0])))
                                + v70.z);
        _mm_storel_ps(
          (double *)&_p1.x,
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v50),
            _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][2]), (__m128)LODWORD(v47.elt[1][2])), v62),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][1]), (__m128)LODWORD(v47.elt[1][1])), v63),
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][0]), (__m128)LODWORD(v47.elt[1][0])), v52))),
              v55)));
        LODWORD(_p1.z) = v36.m128_i32[0];
        ++v35;
        v38 = 0;
        v38.m128_f32[0] = (float)v35 * 0.015625;
        v54 = v38;
        v39 = v45 * v38.m128_f32[0];
        _mm_storel_ps((double *)&_p2.x, v53);
        _p2.z = v43;
        G3D::Matrix3::fromAxisAngleFast(&v47, &_p2, v39);
        v38.m128_f32[0] = (float)(v49.m128_f32[0] * v54.m128_f32[0])
                        + (float)((float)((float)(v47.elt[2][2] * v56.m128_f32[0])
                                        + (float)((float)(v47.elt[2][1] * v57.m128_f32[0])
                                                + (float)(v47.elt[2][0] * v58.m128_f32[0])))
                                + v70.z);
        _mm_storel_ps(
          (double *)&_p2.x,
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v50),
            _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][2]), (__m128)LODWORD(v47.elt[1][2])), v62),
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][1]), (__m128)LODWORD(v47.elt[1][1])), v63),
                  _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v47.elt[0][0]), (__m128)LODWORD(v47.elt[1][0])), v52))),
              v55)));
        LODWORD(_p2.z) = v38.m128_i32[0];
        G3D::Capsule::Capsule((G3D::Capsule *)&v47, &_p1, &_p2, this->thickness * 0.5);
        v40 = RBX::RbxRay::intersectionTime(r, (const G3D::Capsule *)&v47);
        v13.m128_f32[0] = fminf(v40, v51);
      }
      while ( v35 != 64 );
    }
  }
  return v13.m128_f32[0];
}


// Address: 0x16f7fc0 | Name: _ZN3RBX11Constraints16SpringConstraint16initParamsInToolEv
void __fastcall RBX::Constraints::SpringConstraint::initParamsInTool(RBX::Constraints::SpringConstraint *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // rax
  const RBX::Attachment *v6; // r15
  float v7; // xmm3_4
  __m128 v8; // xmm1
  float v9; // xmm0_4
  __m128 v10; // xmm2
  float v11; // xmm3_4
  __m128 v12; // xmm2
  __m128i v13; // xmm0
  int v14; // ecx
  float v15; // eax
  RBX::Solver::ConstraintSingleAxisSpring *springConstraint; // rcx
  RBX::Solver::ConstraintSingleAxisSpring *v17; // rdi
  RBX::Solver::ConstraintSingleAxisSpring *v18; // rdi
  __m128 v19; // [rsp+0h] [rbp-38h]
  __m128 v20; // [rsp+10h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v22; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  if ( Attachment0 )
  {
    v6 = Attachment1;
    if ( Attachment1 )
    {
      PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
      v1.m128_i32[0] = LODWORD(PivotInWorld.x);
      v1.m128_i32[1] = LODWORD(PivotInWorld.y);
      v2.m128_i32[0] = LODWORD(PivotInWorld.z);
      v20 = v1;
      v19 = v2;
      v22 = RBX::Attachment::getPivotInWorld(v6);
      v1.m128_i32[0] = LODWORD(v22.x);
      v1.m128_i32[1] = LODWORD(v22.y);
      v2.m128_i32[0] = LODWORD(v22.z);
      v7 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
      v8 = _mm_unpacklo_ps(v2, v1);
      v9 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
      v10 = _mm_sub_ps(_mm_unpacklo_ps(v19, v20), v8);
      v11 = (float)(v7 - v9) * (float)(v7 - v9);
      v12 = _mm_mul_ps(v10, v10);
      v13 = (__m128i)_mm_shuffle_ps(v12, v12, 229);
      *(float *)v13.m128i_i32 = fsqrt((float)(*(float *)v13.m128i_i32 + v11) + v12.m128_f32[0]);
      v14 = _mm_cvtsi128_si32(v13);
      v15 = 0.1;
      if ( *(float *)v13.m128i_i32 > 0.1 )
        v15 = *(float *)&v14;
      if ( this->freeLength != v15 )
      {
        this->freeLength = v15;
        springConstraint = this->springConstraint;
        if ( springConstraint )
          springConstraint->freeLength = v15;
        RBX::Instance::raisePropertyChanged(this, &stru_2A37C58);
      }
      if ( this->stiffness != 1000.0 )
      {
        this->stiffness = 1000.0;
        v17 = this->springConstraint;
        if ( v17 )
          RBX::Solver::ConstraintSingleAxisSpring::setPD(v17, 1000.0, this->damping, v12.m128_f32[0]);
        RBX::Instance::raisePropertyChanged(this, &stru_2A37CB0);
      }
      if ( this->damping != 2.0 )
      {
        this->damping = 2.0;
        v18 = this->springConstraint;
        if ( v18 )
          RBX::Solver::ConstraintSingleAxisSpring::setPD(v18, this->stiffness, 2.0, v12.m128_f32[0]);
        RBX::Instance::raisePropertyChanged(this, &stru_2A37D08);
      }
      RBX::Constraints::Constraint::setVisible(this, 1);
    }
  }
}


// Address: 0x16f8150 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints16SpringConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::SpringConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A37FC8;
  if ( !qword_2A37FC8 )
  {
    if ( !(_BYTE)byte_2A38310 )
    {
      if ( __cxa_guard_acquire(&byte_2A38310) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A37FD0,
          DescriptorPtr,
          "SpringConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A38308._vptr$ICreator = (int (**)(void))&off_28D47E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A37FD8, &stru_2A38308);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::SpringConstraint,true>::~ClassRegistrar,
          &unk_2A37FD0,
          &dso_handle);
        __cxa_guard_release(&byte_2A38310);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A37FD0;
    qword_2A37FC8 = (RBX::Reflection::ClassDescriptor *)&unk_2A37FD0;
  }
  return result;
}


// Address: 0x16f82b0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints16SpringConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::SpringConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A38318;
  if ( !qword_2A38318 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A38318 = (RBX::Constraints::SpringConstraint *)result;
  }
  return result;
}


// Address: 0x16f8ae0 | Name: _GLOBAL__sub_I_SpringConstraint.cpp
void __cdecl GLOBAL__sub_I_SpringConstraint_cpp()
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
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+40h] [rbp-38h]

  qword_2A37BE8 = (__int64)boost::system::generic_category();
  qword_2A37BF0 = (__int64)boost::system::generic_category();
  qword_2A37BF8 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setMaxForce;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37C00,
    "MaxForce",
    "Spring",
    RBX::Constraints::SpringConstraint::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37C00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setFreeLength;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37C58,
    "FreeLength",
    "Spring",
    RBX::Constraints::SpringConstraint::getFreeLength,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37C58,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setStiffness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37CB0,
    "Stiffness",
    "Spring",
    RBX::Constraints::SpringConstraint::getStiffness,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37CB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setDamping;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setDamping;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37D08,
    "Damping",
    "Spring",
    RBX::Constraints::SpringConstraint::getDamping,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37D08,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::SpringConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28D4A58;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::SpringConstraint::getLimitsEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Constraints::SpringConstraint::setLimitsEnabled;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A37D60,
    DescriptorPtr,
    v2,
    "LimitsEnabled",
    "Spring",
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A37D60._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A37DB0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A37D60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A37D60._vptr$Descriptor + 3))(&stru_2A37D60) )
    *((_BYTE *)&stru_2A37D60.security + 4) &= 0xF3u;
  stru_2A37D60._vptr$Descriptor = (int (**)(void))&off_28D4998;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A37D60,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setMaxLength;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setMaxLength;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37DB8,
    "MaxLength",
    "Limits",
    RBX::Constraints::SpringConstraint::getMaxLength,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37DB8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setMinLength;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setMinLength;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37E10,
    "MinLength",
    "Limits",
    RBX::Constraints::SpringConstraint::getMinLength,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37E10,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setRadius;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setRadius;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37E68,
    "Radius",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::SpringConstraint::getRadius,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37E68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setThickness;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setThickness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37EC0,
    "Thickness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::SpringConstraint::getThickness,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37EC0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setCoils;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::SpringConstraint::setCoils;
  RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float>::PropDescriptor<float (RBX::Constraints::SpringConstraint::*)(void)const,void (RBX::Constraints::SpringConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::SpringConstraint,float> *)&stru_2A37F18,
    "Coils",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::SpringConstraint::getCoils,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37F18,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Constraints::SpringConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_28D4AB8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Constraints::SpringConstraint::getCurrentLength;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A37F70,
    v3,
    v5,
    "CurrentLength",
    "Derived",
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None,
    0);
  stru_2A37F70._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A37FC0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A37F70.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A37F70._vptr$Descriptor + 3))(&stru_2A37F70) )
    *((_BYTE *)&stru_2A37F70.security + 4) &= 0xF3u;
  stru_2A37F70._vptr$Descriptor = (int (**)(void))&off_28D4878;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37F70,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


