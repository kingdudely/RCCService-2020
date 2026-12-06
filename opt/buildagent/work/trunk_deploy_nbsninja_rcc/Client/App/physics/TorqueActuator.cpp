// Address: 0x1c650c0 | Name: _ZN3RBX11Constraints14TorqueActuator9setTorqueEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Constraints::TorqueActuator::setTorque(RBX::Constraints::TorqueActuator *this, RBX::Vector3 _t)
{
  RBX::Solver::ForceAngular *solverTorque; // r14
  RBX::Vector3 v3; // 0:kr00_12.12

  if ( this->torqueValue.x != _t.x
    || this->torqueValue.y != _mm_shuffle_ps(*(__m128 *)&_t.x, *(__m128 *)&_t.x, 229).m128_f32[0]
    || this->torqueValue.z != _t.z )
  {
    _mm_storel_ps((double *)&this->torqueValue.x, *(__m128 *)&_t.x);
    this->torqueValue.z = _t.z;
    solverTorque = this->solverTorque;
    v3 = RBX::Constraints::TorqueActuator::computeTorque(this);
    _t.x = v3.x;
    _t.y = v3.y;
    _mm_storel_ps((double *)&solverTorque->torque.x, *(__m128 *)&_t.x);
    solverTorque->torque.z = v3.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97128);
  }
}


// Address: 0x1c65150 | Name: _ZN3RBX11Constraints14TorqueActuator21setActuatorRelativeToENS0_18ActuatorRelativeToE
void __fastcall RBX::Constraints::TorqueActuator::setActuatorRelativeTo(
        RBX::Constraints::TorqueActuator *this,
        RBX::Constraints::ActuatorRelativeTo _relativeTo)
{
  __m128 v2; // xmm0
  RBX::Solver::ForceAngular *solverTorque; // r14
  char v4; // cl
  RBX::Vector3 v5; // 0:kr00_12.12

  if ( this->relativeTo != _relativeTo )
  {
    this->relativeTo = _relativeTo;
    solverTorque = this->solverTorque;
    v4 = 2;
    if ( _relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
      v4 = _relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1;
    solverTorque->relativeTo = v4;
    v5 = RBX::Constraints::TorqueActuator::computeTorque(this);
    v2.m128_i32[0] = LODWORD(v5.x);
    v2.m128_i32[1] = LODWORD(v5.y);
    _mm_storel_ps((double *)&solverTorque->torque.x, v2);
    solverTorque->torque.z = v5.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97180);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A1CE18);
  }
}


// Address: 0x1c651d0 | Name: _ZN3RBX11Constraints14TorqueActuatorC2Ev
void __fastcall RBX::Constraints::TorqueActuator::TorqueActuator(RBX::Constraints::TorqueActuator *this)
{
  char *v2; // rax
  RBX::Constraints::ActuatorRelativeTo relativeTo; // edi
  char v4; // dl
  char v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[7]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr[2]; // [rsp+8h] [rbp-20h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_29794B8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979670,
                                           (__m128i)(unsigned __int64)&off_2979688);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2978F70;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979128,
                                           (__m128i)(unsigned __int64)&off_2979140);
  *(_OWORD *)&this->solverTorque = 0;
  *(_QWORD *)&this->torqueValue.z = 0;
  *(_OWORD *)ptr = 0;
  v5 = 12;
  strcpy(v6, "Torque");
  RBX::Instance::setName(this, (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr[1]);
  this->color.number = RBX::BrickColor::Number::brick_23;
  v2 = (char *)operator new(0x30u);
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 3) = 0;
  v2[32] = 1;
  v2[34] = 0;
  *(_QWORD *)v2 = &off_28D30D8;
  this->solverTorque = (RBX::Solver::ForceAngular *)v2;
  relativeTo = this->relativeTo;
  v4 = 2;
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
    v4 = relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1;
  v2[33] = v4;
  *((_DWORD *)v2 + 11) = LODWORD(this->torqueValue.z);
  *(_QWORD *)(v2 + 36) = *(_QWORD *)&this->torqueValue.x;
  RBX::MechanicalJoint::addSolverForce(this->joint, (RBX::Solver::Force *)v2);
}


// Address: 0x1c65350 | Name: _ZN3RBX11Constraints14TorqueActuatorD2Ev
void __fastcall RBX::Constraints::TorqueActuator::~TorqueActuator(RBX::Constraints::TorqueActuator *this)
{
  RBX::Solver::ForceAngular *solverTorque; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2978F70;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979128,
                                           (__m128i)(unsigned __int64)&off_2979140);
  solverTorque = this->solverTorque;
  if ( solverTorque )
    (*((void (__fastcall **)(RBX::Solver::ForceAngular *))solverTorque->_vptr$InteractingPair + 1))(solverTorque);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c653a0 | Name: _ZN3RBX11Constraints14TorqueActuatorD0Ev
void __fastcall RBX::Constraints::TorqueActuator::~TorqueActuator(RBX::Constraints::TorqueActuator *this)
{
  RBX::Solver::ForceAngular *solverTorque; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2978F70;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2979128,
                                           (__m128i)(unsigned __int64)&off_2979140);
  solverTorque = this->solverTorque;
  if ( solverTorque )
    (*((void (__fastcall **)(RBX::Solver::ForceAngular *))solverTorque->_vptr$InteractingPair + 1))(solverTorque);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c65400 | Name: _ZNK3RBX11Constraints14TorqueActuator24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::TorqueActuator::isPropertyHiddenInStudio(
        const RBX::Constraints::TorqueActuator *this,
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


// Address: 0x1c65460 | Name: _ZNK3RBX11Constraints14TorqueActuator13computeTorqueEv
RBX::Vector3 __fastcall RBX::Constraints::TorqueActuator::computeTorque(const RBX::Constraints::TorqueActuator *this)
{
  RBX::Constraints::ActuatorRelativeTo relativeTo; // eax
  RBX::Attachment *Attachment1; // rax
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  RBX::Matrix3 v8; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  relativeTo = this->relativeTo;
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
  {
    if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
    {
      Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
      if ( Attachment1 )
      {
LABEL_5:
        RBX::Attachment::getOrientationInPart(&v8, Attachment1);
        x_low = (__m128)LODWORD(this->torqueValue.x);
        y_low = (__m128)LODWORD(this->torqueValue.y);
        z_low = (__m128)LODWORD(this->torqueValue.z);
        *(_QWORD *)&result.x = _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(z_low, z_low, 224),
                                   _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][2]), (__m128)LODWORD(v8.elt[1][2]))),
                                 _mm_add_ps(
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(y_low, y_low, 224),
                                     _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][1]), (__m128)LODWORD(v8.elt[1][1]))),
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(x_low, x_low, 224),
                                     _mm_unpacklo_ps((__m128)LODWORD(v8.elt[0][0]), (__m128)LODWORD(v8.elt[1][0]))))).m128_u64[0];
        result.z = (float)(z_low.m128_f32[0] * v8.elt[2][2])
                 + (float)((float)(y_low.m128_f32[0] * v8.elt[2][1]) + (float)(x_low.m128_f32[0] * v8.elt[2][0]));
        return result;
      }
    }
    else if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0 )
    {
      Attachment1 = RBX::Constraints::Constraint::getAttachment0(this);
      if ( Attachment1 )
        goto LABEL_5;
    }
  }
  *(_QWORD *)&result.x = *(_QWORD *)&this->torqueValue.x;
  result.z = this->torqueValue.z;
  return result;
}


// Address: 0x1c65560 | Name: _ZNK3RBX11Constraints14TorqueActuator19getTorqueWorldSpaceEv
RBX::Vector3 __fastcall RBX::Constraints::TorqueActuator::getTorqueWorldSpace(
        const RBX::Constraints::TorqueActuator *this)
{
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rax
  RBX::Constraints::ActuatorRelativeTo relativeTo; // ecx
  __m128 v4; // xmm3
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  __m128 x_low; // xmm2
  __m128 y_low; // xmm3
  __m128 z_low; // xmm1
  RBX::CoordinateFrame v12; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  relativeTo = this->relativeTo;
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
  {
    if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
    {
      if ( Attachment1 )
      {
        RBX::Attachment::getFrameInWorld(&v12, Attachment1);
        x_low = (__m128)LODWORD(this->torqueValue.x);
        y_low = (__m128)LODWORD(this->torqueValue.y);
        z_low = (__m128)LODWORD(this->torqueValue.z);
        *(_QWORD *)&result.x = _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(z_low, z_low, 224),
                                   (__m128)*(unsigned __int64 *)&v12.rotation.elt[2][0]),
                                 _mm_add_ps(
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(y_low, y_low, 224),
                                     (__m128)*(unsigned __int64 *)&v12.rotation.elt[1][0]),
                                   _mm_mul_ps(
                                     _mm_shuffle_ps(x_low, x_low, 224),
                                     (__m128)*(unsigned __int64 *)&v12.rotation.elt[0][0]))).m128_u64[0];
        result.z = (float)(z_low.m128_f32[0] * v12.rotation.elt[2][2])
                 + (float)((float)(y_low.m128_f32[0] * v12.rotation.elt[1][2])
                         + (float)(x_low.m128_f32[0] * v12.rotation.elt[0][2]));
        return result;
      }
    }
    else if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0 )
    {
      RBX::Attachment::getFrameInWorld(&v12, Attachment0);
      v4 = (__m128)LODWORD(this->torqueValue.x);
      v5 = (__m128)LODWORD(this->torqueValue.y);
      v6 = (__m128)LODWORD(this->torqueValue.z);
      *(_QWORD *)&result.x = _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_shuffle_ps(v6, v6, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v12.rotation.elt[0][2]),
                                   (__m128)LODWORD(v12.rotation.elt[1][2]))),
                               _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(v5, v5, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(v12.rotation.elt[0][1]),
                                     (__m128)LODWORD(v12.rotation.elt[1][1]))),
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(v4, v4, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(v12.rotation.elt[0][0]),
                                     (__m128)LODWORD(v12.rotation.elt[1][0]))))).m128_u64[0];
      result.z = (float)(v6.m128_f32[0] * v12.rotation.elt[2][2])
               + (float)((float)(v5.m128_f32[0] * v12.rotation.elt[2][1])
                       + (float)(v4.m128_f32[0] * v12.rotation.elt[2][0]));
      return result;
    }
  }
  *(_QWORD *)&result.x = *(_QWORD *)&this->torqueValue.x;
  result.z = this->torqueValue.z;
  return result;
}


// Address: 0x1c656d0 | Name: _ZN3RBX11Constraints14TorqueActuator23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::TorqueActuator::updateSolverConstraints(
        RBX::Constraints::TorqueActuator *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Solver::ForceAngular *solverTorque; // rbx
  RBX::Vector3 v4; // 0:kr00_12.12

  solverTorque = this->solverTorque;
  v4 = RBX::Constraints::TorqueActuator::computeTorque(this);
  v2.m128_i32[0] = LODWORD(v4.x);
  v2.m128_i32[1] = LODWORD(v4.y);
  _mm_storel_ps((double *)&solverTorque->torque.x, v2);
  solverTorque->torque.z = v4.z;
}


// Address: 0x1c656f0 | Name: _ZN3RBX11Constraints14TorqueActuator17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::TorqueActuator::render3dGameAdorn(
        RBX::Constraints::TorqueActuator *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


// Address: 0x1c65700 | Name: _ZN3RBX11Constraints14TorqueActuator13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::TorqueActuator::processWidget(
        RBX::Constraints::TorqueActuator *this,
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
  __m128 scale_low; // xmm0
  __m128 v16; // xmm4
  float v17; // xmm1_4
  const G3D::Color3 *v18; // rax
  __int64 v19; // rcx
  RBX::Constraints::WidgetContext::Pass pass; // eax
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  float v23; // xmm0_4
  __m128 z_low; // xmm0
  G3D::Vector3 torqueValue; // [rsp+0h] [rbp-C8h] BYREF
  __m128 v26; // [rsp+10h] [rbp-B8h]
  __m128 radius; // [rsp+20h] [rbp-A8h]
  RBX::Vector3 basePoint; // [rsp+30h] [rbp-98h] BYREF
  __m128 v29; // [rsp+40h] [rbp-88h]
  RBX::Vector3 v30; // [rsp+50h] [rbp-78h] BYREF
  G3D::Vector3 rkV; // [rsp+60h] [rbp-68h] BYREF
  __m128 v32; // [rsp+70h] [rbp-58h]
  __m128 v33; // [rsp+80h] [rbp-48h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v36; // 0:kr20_12.12
  RBX::Vector3 PivotInWorld; // 0:kr34_12.12
  RBX::Vector3 v38; // 0:kr40_12.12
  RBX::Vector3 v39; // 0:kr54_12.12
  RBX::Vector3 v40; // 0:kr60_12.12
  RBX::Vector3 v41; // 0:kr74_12.12
  RBX::Vector3 v42; // 0:kr80_12.12
  RBX::Vector3 v43; // 0:kr94_12.12
  RBX::Vector3 v44; // 0:krA0_12.12
  G3D::Vector3 v45; // 0:krB4_12.12

  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Torque Direction");
  *(_QWORD *)&torqueValue.x = 0;
  torqueValue.z = 0.0;
  relativeTo = this->relativeTo;
  if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
  {
    if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
LABEL_11:
      torqueValue = this->torqueValue;
      goto LABEL_12;
    }
LABEL_10:
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "Torque is applied on Part0 and is specified in the world space coordinate frame.");
    goto LABEL_11;
  }
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
  {
    if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0 )
    {
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Torque is applied on Part0 and is specified in the coordinate frame of Attachment0.");
      x_low = (__m128)LODWORD(this->torqueValue.x);
      v26 = x_low;
      AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
      x_low.m128_i32[0] = LODWORD(AxisInWorld.x);
      x_low.m128_i32[1] = LODWORD(AxisInWorld.y);
      radius = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), x_low);
      v26.m128_f32[0] = AxisInWorld.z * v26.m128_f32[0];
      y_low = (__m128)LODWORD(this->torqueValue.y);
      v29 = y_low;
      SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
      y_low.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
      y_low.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
      radius = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), y_low), radius);
      v26.m128_f32[0] = (float)(SecondaryAxisInWorld.z * v29.m128_f32[0]) + v26.m128_f32[0];
      z_low = (__m128)LODWORD(this->torqueValue.z);
      v29 = z_low;
      v36 = RBX::Attachment::getAxisInWorld(a0);
      z_low.m128_i32[0] = LODWORD(v36.x);
      z_low.m128_i32[1] = LODWORD(v36.y);
      v4.m128_i32[0] = LODWORD(v36.z);
      v32 = z_low;
      v33 = v4;
      v13 = a0;
      goto LABEL_26;
    }
LABEL_12:
    if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      goto LABEL_14;
    goto LABEL_13;
  }
  pass = context->pass;
  if ( !a1 )
  {
    if ( pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "Torque is applied on Part0 and is specified in the coordinate frame of Attachment1.");
  v21 = (__m128)LODWORD(this->torqueValue.x);
  v26 = v21;
  v41 = RBX::Attachment::getAxisInWorld(a1);
  v21.m128_i32[0] = LODWORD(v41.x);
  v21.m128_i32[1] = LODWORD(v41.y);
  radius = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v21);
  v26.m128_f32[0] = v41.z * v26.m128_f32[0];
  v22 = (__m128)LODWORD(this->torqueValue.y);
  v29 = v22;
  v42 = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v22.m128_i32[0] = LODWORD(v42.x);
  v22.m128_i32[1] = LODWORD(v42.y);
  radius = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v22), radius);
  v26.m128_f32[0] = (float)(v42.z * v29.m128_f32[0]) + v26.m128_f32[0];
  z_low = (__m128)LODWORD(this->torqueValue.z);
  v29 = z_low;
  v43 = RBX::Attachment::getAxisInWorld(a1);
  z_low.m128_i32[0] = LODWORD(v43.x);
  z_low.m128_i32[1] = LODWORD(v43.y);
  v4.m128_i32[0] = LODWORD(v43.z);
  v32 = z_low;
  v33 = v4;
  v13 = a1;
LABEL_26:
  v44 = RBX::Attachment::getSecondaryAxisInWorld(v13);
  z_low.m128_i32[0] = LODWORD(v44.x);
  z_low.m128_i32[1] = LODWORD(v44.y);
  v4.m128_i32[0] = LODWORD(v44.z);
  v6 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v32, 16), v32, 226);
  v5 = v29.m128_u64[0];
  v4 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v29, v29, 224),
           _mm_sub_ps(
             _mm_mul_ps(_mm_unpacklo_ps(v4, v33), v6),
             _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v32, z_low, 16), z_low, 226), _mm_unpacklo_ps(v33, v4)))),
         radius);
  v23 = (float)((float)((float)(_mm_shuffle_ps(z_low, z_low, 229).m128_f32[0] * v32.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v32, v32, 229).m128_f32[0] * v44.x))
              * v29.m128_f32[0])
      + v26.m128_f32[0];
  _mm_storel_ps((double *)&torqueValue.x, v4);
  torqueValue.z = v23;
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
LABEL_13:
    v4.m128_i32[0] = LODWORD(torqueValue.z);
    *(_QWORD *)&v45.x = v5;
    LODWORD(v45.z) = v6.m128_i32[0];
    RBX::HoverTooltipData::add<G3D::Vector3>(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Torque",
      "[%.2f,%.2f,%.2f]",
      (__m128)*(unsigned __int64 *)&torqueValue.x,
      torqueValue.z,
      v45);
  }
LABEL_14:
  v14 = 0;
  if ( G3D::Vector3::unitize(&torqueValue, v4.m128_f32[0]) > 0.0 )
  {
    scale_low = (__m128)LODWORD(context->configs.scale);
    radius = scale_low;
    PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
    scale_low.m128_i32[0] = LODWORD(PivotInWorld.x);
    scale_low.m128_i32[1] = LODWORD(PivotInWorld.y);
    v16 = radius;
    v17 = PivotInWorld.z - (float)(torqueValue.z * radius.m128_f32[0]);
    _mm_storel_ps(
      (double *)&basePoint.x,
      _mm_sub_ps(
        scale_low,
        _mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), (__m128)*(unsigned __int64 *)&torqueValue.x)));
    basePoint.z = v17;
    v16.m128_f32[0] = v16.m128_f32[0] + v16.m128_f32[0];
    scale_low.m128_u64[1] = v16.m128_u64[1];
    RBX::Constraints::WidgetContext::forceAxis(context, &basePoint, &torqueValue, v16);
    *(_QWORD *)&basePoint.x = 0;
    basePoint.z = 0.0;
    *(_QWORD *)&rkV.x = 0;
    rkV.z = 0.0;
    G3D::Vector3::generateOrthonormalBasis(&basePoint, &rkV, &torqueValue, 1);
    v38 = RBX::Attachment::getPivotInWorld(a0);
    scale_low.m128_i32[0] = LODWORD(v38.x);
    scale_low.m128_i32[1] = LODWORD(v38.y);
    _mm_storel_ps((double *)&v30.x, scale_low);
    v30.z = v38.z;
    v14 = (__m128)0x4096CBE4u;
    RBX::Constraints::WidgetContext::angularMotor(context, &v30, &torqueValue, &basePoint, (__m128)0x4096CBE4u);
  }
  if ( a1 && this->relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
  {
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Connected Attachments");
    v39 = RBX::Attachment::getPivotInWorld(a0);
    v14.m128_i32[0] = LODWORD(v39.x);
    v14.m128_i32[1] = LODWORD(v39.y);
    _mm_storel_ps((double *)&basePoint.x, v14);
    basePoint.z = v39.z;
    v40 = RBX::Attachment::getPivotInWorld(a1);
    v14.m128_i32[0] = LODWORD(v40.x);
    v14.m128_i32[1] = LODWORD(v40.y);
    _mm_storel_ps((double *)&rkV.x, v14);
    rkV.z = v40.z;
    radius.m128_f32[0] = context->configs.scale * 0.015;
    v18 = G3D::Color3::yellow();
    v19 = *(_QWORD *)&v18->r;
    *(float *)&v18 = v18->b;
    *(_QWORD *)&v30.x = v19;
    LODWORD(v30.z) = (_DWORD)v18;
    RBX::Constraints::WidgetContext::lineCircular(
      context,
      &basePoint,
      &rkV,
      radius.m128_f32[0],
      (const RBX::Color3 *)&v30);
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
}


// Address: 0x1c65bb0 | Name: _ZNK3RBX11Constraints14TorqueActuator25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::TorqueActuator::getInGameAdornBoundingBox(
        const RBX::Constraints::TorqueActuator *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  return 0;
}


// Address: 0x1c65bc0 | Name: _ZNK3RBX11Constraints14TorqueActuator27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::TorqueActuator::intersectInGameAdornWithRay(
        const RBX::Constraints::TorqueActuator *this,
        const RBX::RbxRay *r)
{
  return INFINITY;
}


// Address: 0x1c65bd0 | Name: _ZN3RBX11Constraints14TorqueActuator16initParamsInToolEv
void __fastcall RBX::Constraints::TorqueActuator::initParamsInTool(RBX::Constraints::TorqueActuator *this)
{
  __m128 v1; // xmm0
  RBX::Solver::ForceAngular *solverTorque; // r14
  RBX::Vector3 v3; // 0:kr00_12.12

  if ( this->torqueValue.x != 1000.0 || this->torqueValue.y != 0.0 || this->torqueValue.z != 0.0 )
  {
    v1 = (__m128)0x447A0000u;
    _mm_storel_ps((double *)&this->torqueValue.x, (__m128)0x447A0000u);
    this->torqueValue.z = 0.0;
    solverTorque = this->solverTorque;
    v3 = RBX::Constraints::TorqueActuator::computeTorque(this);
    v1.m128_i32[0] = LODWORD(v3.x);
    v1.m128_i32[1] = LODWORD(v3.y);
    _mm_storel_ps((double *)&solverTorque->torque.x, v1);
    solverTorque->torque.z = v3.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97128);
  }
}


// Address: 0x1c65c60 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints14TorqueActuatorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::TorqueActuator *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A971E8;
  if ( !qword_2A971E8 )
  {
    if ( !(_BYTE)byte_2A97530 )
    {
      if ( __cxa_guard_acquire(&byte_2A97530) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A971F0,
          DescriptorPtr,
          "Torque",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A97528._vptr$ICreator = (int (**)(void))&off_29792A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A971F8, &stru_2A97528);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::TorqueActuator,true>::~ClassRegistrar,
          &unk_2A971F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A97530);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A971F0;
    qword_2A971E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A971F0;
  }
  return result;
}


// Address: 0x1c65dc0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints14TorqueActuatorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::TorqueActuator *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A97538;
  if ( !qword_2A97538 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A97538 = (RBX::Constraints::TorqueActuator *)result;
  }
  return result;
}


// Address: 0x1c66b00 | Name: _GLOBAL__sub_I_TorqueActuator.cpp
void __cdecl GLOBAL__sub_I_TorqueActuator_cpp()
{
  RBX::Constraints::TorqueActuator *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h]

  qword_2A97110 = (__int64)boost::system::generic_category();
  qword_2A97118 = (__int64)boost::system::generic_category();
  qword_2A97120 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29793F8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Constraints::TorqueActuator::getTorque;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Constraints::TorqueActuator::setTorque;
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v6.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v6);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A97128,
    DescriptorPtr,
    v3,
    "Torque",
    "Torque",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A97128._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A97178 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A97128.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A97128._vptr$Descriptor + 3))(&stru_2A97128) )
    *((_BYTE *)&stru_2A97128.security + 4) &= 0xF3u;
  stru_2A97128._vptr$Descriptor = (int (**)(void))&off_2979338;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A97128,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::TorqueActuator::setActuatorRelativeTo;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v6.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::TorqueActuator::setActuatorRelativeTo;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::TorqueActuator,RBX::Constraints::ActuatorRelativeTo>::EnumPropDescriptor<RBX::Constraints::ActuatorRelativeTo (RBX::Constraints::TorqueActuator::*)(void)const,void (RBX::Constraints::TorqueActuator::*)(RBX::Constraints::ActuatorRelativeTo)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::TorqueActuator,RBX::Constraints::ActuatorRelativeTo> *)&stru_2A97180,
    "RelativeTo",
    "Torque",
    RBX::Constraints::TorqueActuator::getActuatorRelativeTo,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v6.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::TorqueActuator,RBX::Constraints::ActuatorRelativeTo>::~EnumPropDescriptor,
    &stru_2A97180,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::TorqueActuator>)(&autoClassRegistrar_0);
}


