// Address: 0x1c80ed0 | Name: _ZN3RBX11Constraints23AngularVelocityActuator12setMaxTorqueEf
void __fastcall RBX::Constraints::AngularVelocityActuator::setMaxTorque(
        RBX::Constraints::AngularVelocityActuator *this,
        __m128i a2,
        float f)
{
  float v3; // eax
  __m128i v4; // xmm0
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // rcx
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *v6; // rax
  __m128i v7; // xmm0

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  v4 = _mm_cvtsi32_si128(LODWORD(v3));
  if ( this->maxTorque != *(float *)v4.m128i_i32 )
  {
    this->maxTorque = v3;
    solverConstraint = this->solverConstraint;
    solverConstraint->maxTorque.x = v3;
    solverConstraint->maxTorque.y = v3;
    solverConstraint->maxTorque.z = v3;
    v6 = this->solverConstraint;
    v7 = _mm_xor_si128(v4, *(__m128i *)&stru_3E4970.x);
    LODWORD(v6->minTorque.x) = _mm_cvtsi128_si32(v7);
    LODWORD(v6->minTorque.y) = _mm_cvtsi128_si32(v7);
    LODWORD(v6->minTorque.z) = _mm_cvtsi128_si32(v7);
    RBX::Instance::raisePropertyChanged(this, &stru_2A9A350);
  }
}


// Address: 0x1c80f40 | Name: _ZN3RBX11Constraints23AngularVelocityActuator21setActuatorRelativeToENS0_18ActuatorRelativeToE
void __fastcall RBX::Constraints::AngularVelocityActuator::setActuatorRelativeTo(
        RBX::Constraints::AngularVelocityActuator *this,
        RBX::Constraints::ActuatorRelativeTo _relativeTo)
{
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *v4; // r14
  RBX::Attachment *v5; // rax
  RBX::Attachment *Attachment1; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  RBX::Matrix3 v9; // [rsp+0h] [rbp-38h] BYREF

  if ( this->relativeTo != _relativeTo )
  {
    this->relativeTo = _relativeTo;
    solverConstraint = this->solverConstraint;
    switch ( _relativeTo )
    {
      case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World:
        solverConstraint->relativeTo = RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_World;
        solverConstraint->frame.elt[2][2] = 1.0;
        *(_OWORD *)&solverConstraint->frame.elt[1][1] = xmmword_58DFA0;
        *(_OWORD *)&solverConstraint->frame.elt[0][0] = xmmword_58DF90;
        break;
      case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1:
        solverConstraint->relativeTo = RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_PartB;
        Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
        v4 = this->solverConstraint;
        if ( Attachment1 )
        {
          v5 = RBX::Constraints::Constraint::getAttachment1(this);
          goto LABEL_10;
        }
LABEL_12:
        v4->frame.elt[2][2] = 1.0;
        v7 = xmmword_58DF90;
        v8 = xmmword_58DFA0;
        goto LABEL_13;
      case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0:
        solverConstraint->relativeTo = RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_PartA;
        Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
        v4 = this->solverConstraint;
        if ( Attachment0 )
        {
          v5 = RBX::Constraints::Constraint::getAttachment0(this);
LABEL_10:
          RBX::Attachment::getOrientationInPart(&v9, v5);
          v4->frame.elt[2][2] = v9.elt[2][2];
          v7 = *(_OWORD *)&v9.elt[0][0];
          v8 = *(_OWORD *)&v9.elt[1][1];
LABEL_13:
          *(_OWORD *)&v4->frame.elt[1][1] = v8;
          *(_OWORD *)&v4->frame.elt[0][0] = v7;
          break;
        }
        goto LABEL_12;
      default:
        solverConstraint->relativeTo = RBX::Solver::ConstraintBodyAngularVelocity::RelativeTo::RelativeTo_World;
        break;
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A9A3A8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A1CE18);
  }
}


// Address: 0x1c81060 | Name: _ZN3RBX11Constraints23AngularVelocityActuatorC2Ev
void __fastcall RBX::Constraints::AngularVelocityActuator::AngularVelocityActuator(
        RBX::Constraints::AngularVelocityActuator *this)
{
  char *v1; // rbx
  __int16 v2; // ax
  RBX::Constraints::ActuatorRelativeTo relativeTo; // ecx
  float maxTorque; // ecx
  __m128i v5; // xmm0
  char v6; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v7[46]; // [rsp+1h] [rbp-37h] BYREF

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297D708;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297D8C0,
                                           (__m128i)(unsigned __int64)&off_297D8D8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297D020;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297D1D8,
                                           (__m128i)(unsigned __int64)&off_297D1F0);
  *(_OWORD *)&this->solverConstraint = 0;
  *(_QWORD *)&this->angularVelocity.y = 0;
  this->relativeTo = RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World;
  v7[16] = 0;
  *(_WORD *)&v7[17] = 0;
  *(_DWORD *)&v7[19] = 0;
  v6 = 30;
  strcpy(v7, "AngularVelocity");
  RBX::Instance::setName(this, (const std::string *)&v6);
  if ( (v6 & 1) != 0 )
    operator delete(*(void **)&v7[15]);
  this->color.number = RBX::BrickColor::Number::brick_23;
  v1 = (char *)operator new(0xC0u);
  RBX::Solver::ConstraintBodyAngularVelocity::ConstraintBodyAngularVelocity(
    (RBX::Solver::ConstraintBodyAngularVelocity *)v1,
    RBX::Solver::Constraint::Types::Types_BodyAngularVelocityVirtual,
    0,
    0);
  *(_QWORD *)v1 = &off_297D358;
  *(_OWORD *)(v1 + 132) = 0x3F800000u;
  *(_OWORD *)(v1 + 148) = 0x3F800000u;
  *((_DWORD *)v1 + 41) = 1065353216;
  *(_OWORD *)(v1 + 168) = 0;
  *((_QWORD *)v1 + 23) = 0;
  v2 = *(_WORD *)(v1 + 35) | 0x200;
  *(_WORD *)(v1 + 35) = v2;
  this->solverConstraint = (RBX::Solver::ConstraintBodyAngularVelocityVirtual *)v1;
  relativeTo = this->relativeTo;
  if ( (unsigned int)relativeTo >= (RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World|RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1) )
    LOBYTE(relativeTo) = 2;
  v1[128] = relativeTo;
  maxTorque = this->maxTorque;
  *((float *)v1 + 17) = maxTorque;
  *((float *)v1 + 18) = maxTorque;
  *((float *)v1 + 19) = maxTorque;
  LODWORD(maxTorque) ^= 0x80000000;
  *((float *)v1 + 20) = maxTorque;
  *((float *)v1 + 21) = maxTorque;
  *((float *)v1 + 22) = maxTorque;
  *((_QWORD *)v1 + 7) = 0;
  *((_DWORD *)v1 + 16) = 0;
  *(_WORD *)(v1 + 35) = v2;
  v1[130] = 0;
  *((_DWORD *)v1 + 31) = 1065353216;
  v5 = _mm_loadu_si128((const __m128i *)&xmmword_58DF90);
  *(__m128i *)(v1 + 108) = _mm_loadu_si128((const __m128i *)&xmmword_58DFA0);
  *(__m128i *)(v1 + 92) = v5;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v1);
}


// Address: 0x1c81280 | Name: _ZN3RBX11Constraints23AngularVelocityActuatorD2Ev
void __fastcall RBX::Constraints::AngularVelocityActuator::~AngularVelocityActuator(
        RBX::Constraints::AngularVelocityActuator *this)
{
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297D020;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297D1D8,
                                           (__m128i)(unsigned __int64)&off_297D1F0);
  solverConstraint = this->solverConstraint;
  if ( solverConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBodyAngularVelocityVirtual *))solverConstraint->_vptr$InteractingPair
     + 1))(solverConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c812d0 | Name: _ZN3RBX11Constraints23AngularVelocityActuatorD0Ev
void __fastcall RBX::Constraints::AngularVelocityActuator::~AngularVelocityActuator(
        RBX::Constraints::AngularVelocityActuator *this)
{
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297D020;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297D1D8,
                                           (__m128i)(unsigned __int64)&off_297D1F0);
  solverConstraint = this->solverConstraint;
  if ( solverConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintBodyAngularVelocityVirtual *))solverConstraint->_vptr$InteractingPair
     + 1))(solverConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c81330 | Name: _ZNK3RBX11Constraints23AngularVelocityActuator24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::AngularVelocityActuator::isPropertyHiddenInStudio(
        const RBX::Constraints::AngularVelocityActuator *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *name; // rdi
  unsigned __int64 v3; // rax

  if ( this->relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
    return 0;
  name = p->name;
  v3 = *(unsigned __int8 *)name;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)name + 1) != 11 )
      return 0;
  }
  else if ( v3 >> 1 != 11 )
  {
    return 0;
  }
  return !(unsigned int)std::string::compare(name, 0, -1, "Attachment1", 11);
}


// Address: 0x1c81390 | Name: _ZN3RBX11Constraints23AngularVelocityActuator23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::AngularVelocityActuator::updateSolverConstraints(
        RBX::Constraints::AngularVelocityActuator *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // r14
  RBX::Attachment *Attachment1; // rax
  __int128 v4; // xmm0
  RBX::Matrix3 v5; // [rsp+0h] [rbp-38h] BYREF

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    if ( this->relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1
      && RBX::Constraints::Constraint::getAttachment1(this) )
    {
      solverConstraint = this->solverConstraint;
      Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
      goto LABEL_9;
    }
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0
         && this->relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0
         && RBX::Constraints::Constraint::getAttachment0(this) )
  {
    solverConstraint = this->solverConstraint;
    Attachment1 = RBX::Constraints::Constraint::getAttachment0(this);
LABEL_9:
    RBX::Attachment::getOrientationInPart(&v5, Attachment1);
    solverConstraint->frame.elt[2][2] = v5.elt[2][2];
    v4 = *(_OWORD *)&v5.elt[0][0];
    *(_OWORD *)&solverConstraint->frame.elt[1][1] = *(_OWORD *)&v5.elt[1][1];
    *(_OWORD *)&solverConstraint->frame.elt[0][0] = v4;
  }
}


// Address: 0x1c81420 | Name: _ZN3RBX11Constraints23AngularVelocityActuator13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::AngularVelocityActuator::processWidget(
        RBX::Constraints::AngularVelocityActuator *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm1
  unsigned __int64 v5; // xmm2_8
  __m128 v6; // xmm3
  RBX::Constraints::ActuatorRelativeTo relativeTo; // eax
  __m128 x_low; // xmm0
  __m128 y_low; // xmm0
  RBX::Attachment *v13; // rdi
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  float v16; // xmm0_4
  float maxTorque; // ecx
  float *v18; // rax
  __m128 v19; // xmm0
  __m128 scale_low; // xmm0
  __m128 v21; // xmm4
  float v22; // xmm1_4
  RBX::Constraints::ActuatorRelativeTo v23; // eax
  RBX::Attachment *v24; // rdi
  const G3D::Color3 *v25; // rax
  __int64 v26; // rcx
  __m128 z_low; // xmm0
  G3D::Vector3 v28; // [rsp+0h] [rbp-C8h] BYREF
  G3D::Vector3 __x; // [rsp+10h] [rbp-B8h] BYREF
  G3D::Vector3 direction; // [rsp+20h] [rbp-A8h] BYREF
  __m128 v31; // [rsp+30h] [rbp-98h]
  __m128 radius; // [rsp+40h] [rbp-88h]
  __m128 v33; // [rsp+50h] [rbp-78h]
  RBX::Vector3 basePoint; // [rsp+60h] [rbp-68h] BYREF
  __m128 v35; // [rsp+70h] [rbp-58h]
  __m128 v36; // [rsp+80h] [rbp-48h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v39; // 0:kr20_12.12
  RBX::Vector3 v40; // 0:kr34_12.12
  RBX::Vector3 v41; // 0:kr40_12.12
  RBX::Vector3 v42; // 0:kr54_12.12
  RBX::Vector3 v43; // 0:kr60_12.12
  RBX::Vector3 PivotInWorld; // 0:kr74_12.12
  RBX::Vector3 v45; // 0:kr80_12.12
  RBX::Vector3 v46; // 0:kr94_12.12
  RBX::Vector3 v47; // 0:krA0_12.12
  RBX::Vector3 v48; // 0:krB4_12.12
  RBX::Vector3 v49; // 0:krC0_12.12
  RBX::Vector3 v50; // 0:krD4_12.12
  RBX::Vector3 v51; // 0:krE0_12.12
  RBX::Vector3 v52; // 0:krF4_12.12
  G3D::Vector3 v53; // 0:kr100_12.12

  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Target Angular Velocity Direction");
  *(_QWORD *)&direction.x = 0;
  direction.z = 0.0;
  relativeTo = this->relativeTo;
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
  {
    if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
    {
      if ( relativeTo )
        goto LABEL_15;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Torque is applied on Part0 in order to achieve the target angular velocity. The TargetVelocity is specified in"
          " the frame of Attachment0.");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Warning,
            "Using Attachment0 as reference frame will lead to unpredictable results.",
            "Using Attachment0 as coordinate frame for the target angular velocity often makes no sense and can lead to u"
            "npredictable results.");
      }
      x_low = (__m128)LODWORD(this->angularVelocity.x);
      v31 = x_low;
      AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
      x_low.m128_i32[0] = LODWORD(AxisInWorld.x);
      x_low.m128_i32[1] = LODWORD(AxisInWorld.y);
      radius = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), x_low);
      v31.m128_f32[0] = AxisInWorld.z * v31.m128_f32[0];
      y_low = (__m128)LODWORD(this->angularVelocity.y);
      v33 = y_low;
      SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
      y_low.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
      y_low.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
      radius = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), y_low), radius);
      v31.m128_f32[0] = (float)(SecondaryAxisInWorld.z * v33.m128_f32[0]) + v31.m128_f32[0];
      z_low = (__m128)LODWORD(this->angularVelocity.z);
      v33 = z_low;
      v39 = RBX::Attachment::getAxisInWorld(a0);
      z_low.m128_i32[0] = LODWORD(v39.x);
      z_low.m128_i32[1] = LODWORD(v39.y);
      v4.m128_i32[0] = LODWORD(v39.z);
      v35 = z_low;
      v36 = v4;
      v13 = a0;
LABEL_14:
      v43 = RBX::Attachment::getSecondaryAxisInWorld(v13);
      z_low.m128_i32[0] = LODWORD(v43.x);
      z_low.m128_i32[1] = LODWORD(v43.y);
      v4.m128_i32[0] = LODWORD(v43.z);
      v6 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v35, 16), v35, 226);
      v5 = v33.m128_u64[0];
      v4 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v33, v33, 224),
               _mm_sub_ps(
                 _mm_mul_ps(_mm_unpacklo_ps(v4, v36), v6),
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v35, z_low, 16), z_low, 226), _mm_unpacklo_ps(v36, v4)))),
             radius);
      v16 = (float)((float)((float)(_mm_shuffle_ps(z_low, z_low, 229).m128_f32[0] * v35.m128_f32[0])
                          - (float)(_mm_shuffle_ps(v35, v35, 229).m128_f32[0] * v43.x))
                  * v33.m128_f32[0])
          + v31.m128_f32[0];
      _mm_storel_ps((double *)&direction.x, v4);
      direction.z = v16;
LABEL_15:
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_25;
      goto LABEL_20;
    }
    if ( a1 )
    {
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Torque is applied on Part0 in order to achieve the target angular velocity. The TargetVelocity is specified in"
          " the frame of Attachment1.");
      v14 = (__m128)LODWORD(this->angularVelocity.x);
      v31 = v14;
      v40 = RBX::Attachment::getAxisInWorld(a1);
      v14.m128_i32[0] = LODWORD(v40.x);
      v14.m128_i32[1] = LODWORD(v40.y);
      radius = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v14);
      v31.m128_f32[0] = v40.z * v31.m128_f32[0];
      v15 = (__m128)LODWORD(this->angularVelocity.y);
      v33 = v15;
      v41 = RBX::Attachment::getSecondaryAxisInWorld(a1);
      v15.m128_i32[0] = LODWORD(v41.x);
      v15.m128_i32[1] = LODWORD(v41.y);
      radius = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v15), radius);
      v31.m128_f32[0] = (float)(v41.z * v33.m128_f32[0]) + v31.m128_f32[0];
      z_low = (__m128)LODWORD(this->angularVelocity.z);
      v33 = z_low;
      v42 = RBX::Attachment::getAxisInWorld(a1);
      z_low.m128_i32[0] = LODWORD(v42.x);
      z_low.m128_i32[1] = LODWORD(v42.y);
      v4.m128_i32[0] = LODWORD(v42.z);
      v35 = z_low;
      v36 = v4;
      v13 = a1;
      goto LABEL_14;
    }
  }
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "Torque is applied on Part0 in order to achieve the target angular velocity. The TargetVelocity is specified in the"
      " world space coordinate frame.");
  direction = this->angularVelocity;
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
LABEL_20:
    v4.m128_i32[0] = LODWORD(direction.z);
    *(_QWORD *)&v53.x = v5;
    LODWORD(v53.z) = v6.m128_i32[0];
    RBX::HoverTooltipData::add<G3D::Vector3>(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "TargetVelocity",
      "[%.2f,%.2f,%.2f]",
      (__m128)*(unsigned __int64 *)&direction.x,
      direction.z,
      v53);
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      maxTorque = this->maxTorque;
      v18 = *(float **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v18;
      __x.x = maxTorque;
      if ( *(float **)&context[3].intensity == v18 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.x);
      }
      else
      {
        *v18 = maxTorque;
        *(_QWORD *)&context[3].onTop = v18 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "MaxTorque",
        "%.2f",
        (const std::vector<float> *)&context[3].pass);
    }
  }
LABEL_25:
  v19 = 0;
  if ( G3D::Vector3::unitize(&direction, v4.m128_f32[0]) > 0.0 )
  {
    scale_low = (__m128)LODWORD(context->configs.scale);
    radius = scale_low;
    PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
    scale_low.m128_i32[0] = LODWORD(PivotInWorld.x);
    scale_low.m128_i32[1] = LODWORD(PivotInWorld.y);
    v21 = radius;
    v22 = PivotInWorld.z - (float)(direction.z * radius.m128_f32[0]);
    _mm_storel_ps(
      (double *)&__x.x,
      _mm_sub_ps(scale_low, _mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), (__m128)*(unsigned __int64 *)&direction.x)));
    __x.z = v22;
    v21.m128_f32[0] = v21.m128_f32[0] + v21.m128_f32[0];
    scale_low.m128_u64[1] = v21.m128_u64[1];
    RBX::Constraints::WidgetContext::forceAxis(context, &__x, &direction, v21);
    *(_QWORD *)&__x.x = 0;
    __x.z = 0.0;
    *(_QWORD *)&v28.x = 0;
    v28.z = 0.0;
    G3D::Vector3::generateOrthonormalBasis(&__x, &v28, &direction, 1);
    v45 = RBX::Attachment::getPivotInWorld(a0);
    scale_low.m128_i32[0] = LODWORD(v45.x);
    scale_low.m128_i32[1] = LODWORD(v45.y);
    _mm_storel_ps((double *)&basePoint.x, scale_low);
    basePoint.z = v45.z;
    v19 = (__m128)0x4096CBE4u;
    RBX::Constraints::WidgetContext::angularMotor(context, &basePoint, &direction, &__x, (__m128)0x4096CBE4u);
  }
  v23 = this->relativeTo;
  if ( v23 == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
  {
    if ( a1 )
    {
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Frame of Attachment1");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "The target angular velocity is specified in the frame of Attachment1.");
      }
      v48 = RBX::Attachment::getPivotInWorld(a0);
      v19.m128_i32[0] = LODWORD(v48.x);
      v19.m128_i32[1] = LODWORD(v48.y);
      _mm_storel_ps((double *)&__x.x, v19);
      __x.z = v48.z;
      v49 = RBX::Attachment::getPivotInWorld(a1);
      v19.m128_i32[0] = LODWORD(v49.x);
      v19.m128_i32[1] = LODWORD(v49.y);
      _mm_storel_ps((double *)&v28.x, v19);
      v28.z = v49.z;
      radius.m128_f32[0] = context->configs.scale * 0.015;
      v25 = G3D::Color3::yellow();
      v26 = *(_QWORD *)&v25->r;
      *(float *)&v25 = v25->b;
      *(_QWORD *)&basePoint.x = v26;
      LODWORD(basePoint.z) = (_DWORD)v25;
      v19 = (__m128)radius.m128_u32[0];
      RBX::Constraints::WidgetContext::lineCircular(
        context,
        &__x,
        &v28,
        radius.m128_f32[0],
        (const RBX::Color3 *)&basePoint);
      if ( context->showDetails )
      {
        v50 = RBX::Attachment::getPivotInWorld(a1);
        v19.m128_i32[0] = LODWORD(v50.x);
        v19.m128_i32[1] = LODWORD(v50.y);
        _mm_storel_ps((double *)&__x.x, v19);
        __x.z = v50.z;
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
          context,
          a1);
        v51 = RBX::Attachment::getAxisInWorld(a1);
        v19.m128_i32[0] = LODWORD(v51.x);
        v19.m128_i32[1] = LODWORD(v51.y);
        _mm_storel_ps((double *)&v28.x, v19);
        v28.z = v51.z;
        RBX::Constraints::WidgetContext::primaryAxis(context, &__x, &v28);
        v24 = a1;
        goto LABEL_37;
      }
    }
  }
  else if ( v23 == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0 && context->showDetails )
  {
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
      context,
      a0);
    v46 = RBX::Attachment::getPivotInWorld(a0);
    v19.m128_i32[0] = LODWORD(v46.x);
    v19.m128_i32[1] = LODWORD(v46.y);
    _mm_storel_ps((double *)&__x.x, v19);
    __x.z = v46.z;
    v47 = RBX::Attachment::getAxisInWorld(a0);
    v19.m128_i32[0] = LODWORD(v47.x);
    v19.m128_i32[1] = LODWORD(v47.y);
    _mm_storel_ps((double *)&v28.x, v19);
    v28.z = v47.z;
    RBX::Constraints::WidgetContext::primaryAxis(context, &__x, &v28);
    v24 = a0;
LABEL_37:
    v52 = RBX::Attachment::getSecondaryAxisInWorld(v24);
    v19.m128_i32[0] = LODWORD(v52.x);
    v19.m128_i32[1] = LODWORD(v52.y);
    _mm_storel_ps((double *)&v28.x, v19);
    v28.z = v52.z;
    RBX::Constraints::WidgetContext::secondaryAxis(context, &__x, &v28);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
}


// Address: 0x1c81a30 | Name: _ZN3RBX11Constraints23AngularVelocityActuator16initParamsInToolEv
void __fastcall RBX::Constraints::AngularVelocityActuator::initParamsInTool(
        RBX::Constraints::AngularVelocityActuator *this)
{
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *solverConstraint; // rax
  RBX::Solver::ConstraintBodyAngularVelocityVirtual *v2; // rax

  if ( this->angularVelocity.x != 1.0 || this->angularVelocity.y != 0.0 || this->angularVelocity.z != 0.0 )
  {
    _mm_storel_ps((double *)&this->angularVelocity.x, (__m128)0x3F800000u);
    this->angularVelocity.z = 0.0;
    this->solverConstraint->targetAngularVelocity = this->angularVelocity;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9A2F8);
  }
  if ( this->maxTorque != 2000.0 )
  {
    this->maxTorque = 2000.0;
    solverConstraint = this->solverConstraint;
    *(_QWORD *)&solverConstraint->maxTorque.x = 0x44FA000044FA0000LL;
    solverConstraint->maxTorque.z = 2000.0;
    v2 = this->solverConstraint;
    *(_QWORD *)&v2->minTorque.x = 0xC4FA0000C4FA0000LL;
    v2->minTorque.z = -2000.0;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9A350);
  }
}


// Address: 0x1c81b20 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints23AngularVelocityActuatorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::AngularVelocityActuator *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9A410;
  if ( !qword_2A9A410 )
  {
    if ( !(_BYTE)byte_2A9A758 )
    {
      if ( __cxa_guard_acquire(&byte_2A9A758) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9A418,
          DescriptorPtr,
          "AngularVelocity",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9A750._vptr$ICreator = (int (**)(void))&off_297D3D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9A420, &stru_2A9A750);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::AngularVelocityActuator,true>::~ClassRegistrar,
          &unk_2A9A418,
          &dso_handle);
        __cxa_guard_release(&byte_2A9A758);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9A418;
    qword_2A9A410 = (RBX::Reflection::ClassDescriptor *)&unk_2A9A418;
  }
  return result;
}


// Address: 0x1c81c80 | Name: _Z16Class_getNamePtrPN3RBX11Constraints23AngularVelocityActuatorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::AngularVelocityActuator *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9A760;
  if ( !qword_2A9A760 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9A760 = (RBX::Constraints::AngularVelocityActuator *)result;
  }
  return result;
}


// Address: 0x1c82d60 | Name: _GLOBAL__sub_I_AngularVelocity.cpp
void __cdecl GLOBAL__sub_I_AngularVelocity_cpp()
{
  RBX::Constraints::AngularVelocityActuator *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v10; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h]

  qword_2A9A2E0 = (__int64)boost::system::generic_category();
  qword_2A9A2E8 = (__int64)boost::system::generic_category();
  qword_2A9A2F0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_297D528;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Constraints::AngularVelocityActuator::getAngularVelocity;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Constraints::AngularVelocityActuator::setAngularVelocity;
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v10.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v10);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9A2F8,
    DescriptorPtr,
    v3,
    "AngularVelocity",
    "Torque",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9A2F8._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A9A348 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A9A2F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9A2F8._vptr$Descriptor + 3))(&stru_2A9A2F8) )
    *((_BYTE *)&stru_2A9A2F8.security + 4) &= 0xF3u;
  stru_2A9A2F8._vptr$Descriptor = (int (**)(void))&off_297D468;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A9A2F8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Constraints::AngularVelocityActuator *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_297D648;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::Constraints::AngularVelocityActuator::getMaxTorque;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::Constraints::AngularVelocityActuator::setMaxTorque;
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v10.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v10);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9A350,
    v4,
    v6,
    "MaxTorque",
    "Torque",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A9A350._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A9A3A0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A9A350.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9A350._vptr$Descriptor + 3))(&stru_2A9A350) )
    *((_BYTE *)&stru_2A9A350.security + 4) &= 0xF3u;
  stru_2A9A350._vptr$Descriptor = (int (**)(void))&off_297D588;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9A350,
    &dso_handle);
  v10.isDeprecated = 0;
  v10.preferred = 0;
  v10.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::AngularVelocityActuator::setActuatorRelativeTo;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v10.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::AngularVelocityActuator::setActuatorRelativeTo;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::AngularVelocityActuator,RBX::Constraints::ActuatorRelativeTo>::EnumPropDescriptor<RBX::Constraints::ActuatorRelativeTo (RBX::Constraints::AngularVelocityActuator::*)(void)const,void (RBX::Constraints::AngularVelocityActuator::*)(RBX::Constraints::ActuatorRelativeTo)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::AngularVelocityActuator,RBX::Constraints::ActuatorRelativeTo> *)&stru_2A9A3A8,
    "RelativeTo",
    "Torque",
    RBX::Constraints::AngularVelocityActuator::getActuatorRelativeTo,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v10.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::AngularVelocityActuator,RBX::Constraints::ActuatorRelativeTo>::~EnumPropDescriptor,
    &stru_2A9A3A8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::AngularVelocityActuator>)(&autoClassRegistrar_0);
}


