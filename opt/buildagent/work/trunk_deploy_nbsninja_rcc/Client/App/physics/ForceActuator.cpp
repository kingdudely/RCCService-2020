// Address: 0x1c61c80 | Name: _ZN3RBX11Constraints11VectorForce8setForceEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Constraints::VectorForce::setForce(RBX::Constraints::VectorForce *this, RBX::Vector3 _f)
{
  RBX::Solver::ForceLinear *solverForce; // r14
  RBX::Vector3 v3; // 0:kr00_12.12

  if ( this->forceValue.x != _f.x
    || this->forceValue.y != _mm_shuffle_ps(*(__m128 *)&_f.x, *(__m128 *)&_f.x, 229).m128_f32[0]
    || this->forceValue.z != _f.z )
  {
    _mm_storel_ps((double *)&this->forceValue.x, *(__m128 *)&_f.x);
    this->forceValue.z = _f.z;
    solverForce = this->solverForce;
    v3 = RBX::Constraints::VectorForce::computeForce(this);
    _f.x = v3.x;
    _f.y = v3.y;
    _mm_storel_ps((double *)&solverForce->force.x, *(__m128 *)&_f.x);
    solverForce->force.z = v3.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A96780);
  }
}


// Address: 0x1c61d10 | Name: _ZN3RBX11Constraints11VectorForce21setActuatorRelativeToENS0_18ActuatorRelativeToE
void __fastcall RBX::Constraints::VectorForce::setActuatorRelativeTo(
        RBX::Constraints::VectorForce *this,
        RBX::Constraints::ActuatorRelativeTo _relativeTo)
{
  __m128 v2; // xmm0
  RBX::Solver::ForceLinear *solverForce; // r14
  char v4; // cl
  RBX::Vector3 v5; // 0:kr00_12.12

  if ( this->relativeTo != _relativeTo )
  {
    this->relativeTo = _relativeTo;
    solverForce = this->solverForce;
    v4 = 2;
    if ( _relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
      v4 = _relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1;
    solverForce->relativeTo = v4;
    v5 = RBX::Constraints::VectorForce::computeForce(this);
    v2.m128_i32[0] = LODWORD(v5.x);
    v2.m128_i32[1] = LODWORD(v5.y);
    _mm_storel_ps((double *)&solverForce->force.x, v2);
    solverForce->force.z = v5.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A967D8);
    rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::operator()(
      &this->propertyChangedSignal,
      &stru_2A1CE18);
  }
}


// Address: 0x1c61d90 | Name: _ZN3RBX11Constraints11VectorForce22setApplyAtCenterOfMassEb
void __fastcall RBX::Constraints::VectorForce::setApplyAtCenterOfMass(RBX::Constraints::VectorForce *this, bool _v)
{
  if ( (*((_BYTE *)this + 320) & 1) != _v )
  {
    *((_BYTE *)this + 320) = _v | *((_BYTE *)this + 320) & 0xFE;
    *((_BYTE *)this->solverForce + 80) = _v | *((_BYTE *)this->solverForce + 80) & 0xFE;
    RBX::Instance::raisePropertyChanged(this, &stru_2A96840);
  }
}


// Address: 0x1c61dd0 | Name: _ZN3RBX11Constraints11VectorForceC2Ev
void __fastcall RBX::Constraints::VectorForce::VectorForce(RBX::Constraints::VectorForce *this)
{
  char *v1; // rax
  RBX::Constraints::ActuatorRelativeTo relativeTo; // esi
  char v3; // dl
  char v4; // cl
  char v5; // [rsp+0h] [rbp-28h] BYREF
  __int64 v6; // [rsp+1h] [rbp-27h]
  _BYTE v7[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_29788E8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978AA0,
                                           (__m128i)(unsigned __int64)&off_2978AB8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2977F80;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978138,
                                           (__m128i)(unsigned __int64)&off_2978150);
  this->solverForce = 0;
  *(_QWORD *)&this->forceValue.x = 1148846080;
  *(_QWORD *)&this->forceValue.z = 0;
  *((_BYTE *)this + 320) &= ~1u;
  *(_DWORD *)&v7[3] = 0;
  ptr = 0;
  v5 = 22;
  v6 = 0x6F46726F74636556LL;
  *(_DWORD *)v7 = (_DWORD)&unk_656372;
  RBX::Instance::setName(this, (const std::string *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  this->color.number = RBX::BrickColor::Number::brick_23;
  v1 = (char *)operator new(0x58u);
  *(_OWORD *)(v1 + 19) = 0;
  *(_OWORD *)(v1 + 8) = 0;
  *(_QWORD *)v1 = &off_28D3088;
  *(_OWORD *)(v1 + 36) = 0;
  *(_QWORD *)(v1 + 52) = 0;
  *((_DWORD *)v1 + 19) = 2139095040;
  this->solverForce = (RBX::Solver::ForceLinear *)v1;
  *((RBX::Vector3 *)v1 + 5) = this->forceValue;
  relativeTo = this->relativeTo;
  v3 = 2;
  if ( relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World )
    v3 = relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1;
  v1[33] = v3;
  v4 = *((_BYTE *)this + 320) & 1;
  *((_DWORD *)v1 + 18) = 0;
  v1[80] = v4;
  RBX::MechanicalJoint::addSolverForce(this->joint, (RBX::Solver::Force *)v1);
}


// Address: 0x1c61f80 | Name: _ZN3RBX11Constraints11VectorForceD2Ev
void __fastcall RBX::Constraints::VectorForce::~VectorForce(RBX::Constraints::VectorForce *this)
{
  RBX::Solver::ForceLinear *solverForce; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2977F80;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978138,
                                           (__m128i)(unsigned __int64)&off_2978150);
  solverForce = this->solverForce;
  if ( solverForce )
    (*((void (__fastcall **)(RBX::Solver::ForceLinear *))solverForce->_vptr$InteractingPair + 1))(solverForce);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c61fd0 | Name: _ZN3RBX11Constraints11VectorForceD0Ev
void __fastcall RBX::Constraints::VectorForce::~VectorForce(RBX::Constraints::VectorForce *this)
{
  RBX::Solver::ForceLinear *solverForce; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2977F80;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978138,
                                           (__m128i)(unsigned __int64)&off_2978150);
  solverForce = this->solverForce;
  if ( solverForce )
    (*((void (__fastcall **)(RBX::Solver::ForceLinear *))solverForce->_vptr$InteractingPair + 1))(solverForce);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c62030 | Name: _ZNK3RBX11Constraints11VectorForce24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::VectorForce::isPropertyHiddenInStudio(
        const RBX::Constraints::VectorForce *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return this->relativeTo != RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 && p == &stru_2A1CE18;
}


// Address: 0x1c62050 | Name: _ZNK3RBX11Constraints11VectorForce12computeForceEv
RBX::Vector3 __fastcall RBX::Constraints::VectorForce::computeForce(const RBX::Constraints::VectorForce *this)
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
        x_low = (__m128)LODWORD(this->forceValue.x);
        y_low = (__m128)LODWORD(this->forceValue.y);
        z_low = (__m128)LODWORD(this->forceValue.z);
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
  *(_QWORD *)&result.x = *(_QWORD *)&this->forceValue.x;
  result.z = this->forceValue.z;
  return result;
}


// Address: 0x1c62150 | Name: _ZN3RBX11Constraints11VectorForce23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::VectorForce::updateSolverConstraints(
        RBX::Constraints::VectorForce *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ForceLinear *v4; // r14
  RBX::Attachment *Attachment1; // rax
  RBX::Solver::ForceLinear *solverForce; // r14
  RBX::Solver::ForceLinear *v7; // rbx
  RBX::Vector3 v8; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12
  RBX::Vector3 v10; // 0:kr20_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    if ( Attachment1 )
    {
      solverForce = this->solverForce;
      PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
      v2.m128_i32[0] = LODWORD(PivotInPart.x);
      v2.m128_i32[1] = LODWORD(PivotInPart.y);
      _mm_storel_ps((double *)&solverForce->pivotB.x, v2);
      solverForce->pivotB.z = PivotInPart.z;
    }
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v4 = this->solverForce;
      v8 = RBX::Attachment::getPivotInPart(Attachment0);
      v2.m128_i32[0] = LODWORD(v8.x);
      v2.m128_i32[1] = LODWORD(v8.y);
      _mm_storel_ps((double *)&v4->pivotA.x, v2);
      v4->pivotA.z = v8.z;
    }
  }
  v7 = this->solverForce;
  v10 = RBX::Constraints::VectorForce::computeForce(this);
  v2.m128_i32[0] = LODWORD(v10.x);
  v2.m128_i32[1] = LODWORD(v10.y);
  _mm_storel_ps((double *)&v7->force.x, v2);
  v7->force.z = v10.z;
}


// Address: 0x1c621d0 | Name: _ZN3RBX11Constraints11VectorForce17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::VectorForce::render3dGameAdorn(
        RBX::Constraints::VectorForce *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


// Address: 0x1c621e0 | Name: _ZNK3RBX11Constraints11VectorForce23getDirectionArrowParamsERN3G3D7Vector3ES4_S4_RfS5_PKNS_10AttachmentES8_
void __fastcall RBX::Constraints::VectorForce::getDirectionArrowParams(
        const RBX::Constraints::VectorForce *this,
        RBX::Vector3 *basePoint,
        RBX::Vector3 *direction,
        RBX::Vector3 *worldSpaceForce,
        float *length,
        float *radius,
        __m128 a7,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  RBX::Constraints::ActuatorRelativeTo relativeTo; // eax
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  float v14; // xmm0_4
  float x; // xmm6_4
  float y; // xmm5_4
  float z; // xmm8_4
  __m128 v18; // xmm2
  float v19; // xmm7_4
  __m128 v20; // xmm3
  float v21; // xmm0_4
  float v22; // xmm9_4
  RBX::CoordinateFrame v23; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12

  *length = 1.0;
  *radius = 0.1;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  a7.m128_i32[0] = LODWORD(PivotInWorld.x);
  a7.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&basePoint->x, a7);
  basePoint->z = PivotInWorld.z;
  relativeTo = this->relativeTo;
  if ( relativeTo == RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1 )
  {
    if ( a1 )
    {
      RBX::Attachment::getFrameInWorld(&v23, a1);
      v12 = *(__m128 *)&v23.rotation.elt[0][0];
      v13 = *(__m128 *)&v23.rotation.elt[1][1];
      v14 = v23.rotation.elt[2][2];
    }
    else
    {
      v14 = 1.0;
      *(_OWORD *)&v23.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&v23.rotation.elt[1][1] = 0x3F800000u;
      v23.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&v23.translation.x, (__m128)0LL);
      v23.translation.z = 0.0;
      v12 = (__m128)0x3F800000u;
      v13 = (__m128)0x3F800000u;
    }
  }
  else if ( relativeTo )
  {
    v14 = 1.0;
    v12 = (__m128)0x3F800000u;
    v13 = (__m128)0x3F800000u;
  }
  else
  {
    RBX::Attachment::getFrameInWorld(&v23, a0);
    v12 = *(__m128 *)&v23.rotation.elt[0][0];
    v13 = *(__m128 *)&v23.rotation.elt[1][1];
    v14 = v23.rotation.elt[2][2];
  }
  x = this->forceValue.x;
  y = this->forceValue.y;
  z = this->forceValue.z;
  v18 = _mm_movehl_ps(v12, v12);
  v18.m128_f32[0] = (float)(v18.m128_f32[0] * z)
                  + (float)((float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * y) + (float)(v12.m128_f32[0] * x));
  v19 = (float)(v13.m128_f32[0] * y) + (float)(_mm_shuffle_ps(v12, v12, 231).m128_f32[0] * x);
  v20 = _mm_shuffle_ps(v13, v13, 229);
  v20.m128_f32[0] = (float)(v20.m128_f32[0] * z) + v19;
  v21 = (float)(v14 * z)
      + (float)((float)(_mm_shuffle_ps(v13, v13, 231).m128_f32[0] * y) + (float)(_mm_movehl_ps(v13, v13).m128_f32[0] * x));
  _mm_storel_ps((double *)&worldSpaceForce->x, _mm_unpacklo_ps(v18, v20));
  worldSpaceForce->z = v21;
  v22 = 1.0
      / fsqrt(
          (float)(v21 * v21)
        + (float)((float)(v20.m128_f32[0] * v20.m128_f32[0]) + (float)(v18.m128_f32[0] * v18.m128_f32[0])));
  v18.m128_f32[0] = v18.m128_f32[0] * v22;
  v20.m128_f32[0] = v20.m128_f32[0] * v22;
  _mm_storel_ps((double *)&direction->x, _mm_unpacklo_ps(v18, v20));
  direction->z = v22 * v21;
}


// Address: 0x1c623b0 | Name: _ZN3RBX11Constraints11VectorForce13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::VectorForce::processWidget(
        RBX::Constraints::VectorForce *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __int64 v5; // xmm2_8
  float v6; // xmm3_4
  __m128 scale_low; // xmm5
  RBX::Constraints::ActuatorRelativeTo relativeTo; // eax
  RBX::Constraints::WidgetContext::Pass *p_pass; // rbx
  RBX::HoverTooltipData *p_onTop; // r15
  const char *v12; // rcx
  __m128 x_low; // xmm3
  __m128 y_low; // xmm4
  __m128 v15; // xmm0
  const G3D::Color3 *v16; // rax
  __int64 v17; // rcx
  unsigned __int32 v18; // [rsp+0h] [rbp-78h]
  float v19; // [rsp+0h] [rbp-78h]
  float v20; // [rsp+4h] [rbp-74h] BYREF
  RBX::Vector3 direction; // [rsp+8h] [rbp-70h] BYREF
  RBX::Vector3 basePoint; // [rsp+18h] [rbp-60h] BYREF
  RBX::Vector3 p1; // [rsp+28h] [rbp-50h] BYREF
  RBX::Vector3 worldSpaceForce; // [rsp+38h] [rbp-40h] BYREF
  RBX::Color3 color; // [rsp+48h] [rbp-30h] BYREF
  float radius[9]; // [rsp+54h] [rbp-24h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  G3D::Vector3 v28; // 0:kr14_12.12

  *(_QWORD *)&basePoint.x = 0;
  basePoint.z = 0.0;
  *(_QWORD *)&direction.x = 0;
  direction.z = 0.0;
  *(_QWORD *)&worldSpaceForce.x = 0;
  worldSpaceForce.z = 0.0;
  RBX::Constraints::VectorForce::getDirectionArrowParams(
    this,
    &basePoint,
    &direction,
    &worldSpaceForce,
    &v20,
    radius,
    v4,
    a0,
    a1);
  scale_low = (__m128)LODWORD(context->configs.scale);
  scale_low.m128_f32[0] = scale_low.m128_f32[0] * v20;
  v20 = scale_low.m128_f32[0];
  relativeTo = this->relativeTo;
  p_pass = &context->pass;
  switch ( relativeTo )
  {
    case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment0:
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_17;
      v18 = scale_low.m128_i32[0];
      p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Force Relative to Attachment0");
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_16;
      v12 = "A constant force specified in the coordinate frame of Attachment0 will be applied to Attachment0.";
      goto LABEL_13;
    case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_Attachment1:
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_17;
      v18 = scale_low.m128_i32[0];
      p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Force Relative to Attachment1");
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_16;
      v12 = "A constant force specified in the coordinate frame of Attachment1 will be applied to Attachment0.";
LABEL_13:
      RBX::HoverTooltipData::add(p_onTop, RBX::TooltipType::Note, (const char *)&uri_string, v12);
      scale_low = (__m128)v18;
      break;
    case RBX::Constraints::ActuatorRelativeTo::ActuatorRelativeTo_World:
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_17;
      v18 = scale_low.m128_i32[0];
      p_onTop = (RBX::HoverTooltipData *)&context[2].onTop;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Force in World Space");
      if ( context->pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
        goto LABEL_16;
      v12 = "A constant force specified in the world space coordinate will be applied to Attachment0.";
      goto LABEL_13;
  }
  if ( *p_pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
    goto LABEL_17;
  v18 = scale_low.m128_i32[0];
  *(_QWORD *)&v28.x = v5;
  v28.z = v6;
  RBX::HoverTooltipData::add<G3D::Vector3>(
    (RBX::HoverTooltipData *)&context[2].onTop,
    RBX::TooltipType::OtherParams,
    "World Space Force",
    "[%.2f,%.2f,%.2f]",
    (__m128)*(unsigned __int64 *)&worldSpaceForce.x,
    worldSpaceForce.z,
    v28);
LABEL_16:
  scale_low = (__m128)v18;
LABEL_17:
  x_low = (__m128)LODWORD(basePoint.x);
  y_low = (__m128)LODWORD(basePoint.y);
  x_low.m128_f32[0] = basePoint.x - (float)(direction.x * scale_low.m128_f32[0]);
  y_low.m128_f32[0] = basePoint.y - (float)(direction.y * scale_low.m128_f32[0]);
  v15.m128_f32[0] = basePoint.z - (float)(direction.z * scale_low.m128_f32[0]);
  _mm_storel_ps((double *)&p1.x, _mm_unpacklo_ps(x_low, y_low));
  LODWORD(p1.z) = v15.m128_i32[0];
  scale_low.m128_f32[0] = scale_low.m128_f32[0] + scale_low.m128_f32[0];
  v15.m128_u64[1] = scale_low.m128_u64[1];
  RBX::Constraints::WidgetContext::forceAxis(context, &p1, &direction, scale_low);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( a1 )
  {
    if ( *p_pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Connected Attachments");
    PivotInWorld = RBX::Attachment::getPivotInWorld(a1);
    v15.m128_i32[0] = LODWORD(PivotInWorld.x);
    v15.m128_i32[1] = LODWORD(PivotInWorld.y);
    _mm_storel_ps((double *)&p1.x, v15);
    p1.z = PivotInWorld.z;
    v19 = context->configs.scale * 0.015;
    v16 = G3D::Color3::yellow();
    v17 = *(_QWORD *)&v16->r;
    *(float *)&v16 = v16->b;
    *(_QWORD *)&color.r = v17;
    LODWORD(color.b) = (_DWORD)v16;
    RBX::Constraints::WidgetContext::lineCircular(context, &basePoint, &p1, v19, &color);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
}


// Address: 0x1c62690 | Name: _ZNK3RBX11Constraints11VectorForce25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::VectorForce::getInGameAdornBoundingBox(
        const RBX::Constraints::VectorForce *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  return 0;
}


// Address: 0x1c626a0 | Name: _ZNK3RBX11Constraints11VectorForce27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::VectorForce::intersectInGameAdornWithRay(
        const RBX::Constraints::VectorForce *this,
        const RBX::RbxRay *r)
{
  return INFINITY;
}


// Address: 0x1c626b0 | Name: _ZN3RBX11Constraints11VectorForce16initParamsInToolEv
void __fastcall RBX::Constraints::VectorForce::initParamsInTool(RBX::Constraints::VectorForce *this)
{
  __m128 v1; // xmm0
  RBX::Solver::ForceLinear *solverForce; // r14
  RBX::Vector3 v3; // 0:kr00_12.12

  if ( this->forceValue.x != 1000.0 || this->forceValue.y != 0.0 || this->forceValue.z != 0.0 )
  {
    v1 = (__m128)0x447A0000u;
    _mm_storel_ps((double *)&this->forceValue.x, (__m128)0x447A0000u);
    this->forceValue.z = 0.0;
    solverForce = this->solverForce;
    v3 = RBX::Constraints::VectorForce::computeForce(this);
    v1.m128_i32[0] = LODWORD(v3.x);
    v1.m128_i32[1] = LODWORD(v3.y);
    _mm_storel_ps((double *)&solverForce->force.x, v1);
    solverForce->force.z = v3.z;
    RBX::Instance::raisePropertyChanged(this, &stru_2A96780);
  }
}


// Address: 0x1c62740 | Name: _ZN3RBX11Constraints9LineForce22setApplyAtCenterOfMassEb
void __fastcall RBX::Constraints::LineForce::setApplyAtCenterOfMass(RBX::Constraints::LineForce *this, bool _v)
{
  if ( (*((_BYTE *)this + 304) & 1) != _v )
  {
    *((_BYTE *)this + 304) = _v | *((_BYTE *)this + 304) & 0xFE;
    *((_BYTE *)this->solverForce + 80) = _v | *((_BYTE *)this->solverForce + 80) & 0xFE;
    RBX::Instance::raisePropertyChanged(this, &stru_2A96898);
  }
}


// Address: 0x1c62780 | Name: _ZN3RBX11Constraints9LineForce23setReactionForceEnabledEb
void __fastcall RBX::Constraints::LineForce::setReactionForceEnabled(RBX::Constraints::LineForce *this, bool v)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 76);
  if ( ((v2 >> 2) & 1) != v )
  {
    *((_BYTE *)this + 304) = (4 * v) | v2 & 0xFB;
    *((_BYTE *)&this->solverForce->RBX::Solver::Force + 34) = v
                                                            | *((_BYTE *)&this->solverForce->RBX::Solver::Force + 34)
                                                            & 0xFE;
    RBX::Constraints::Constraint::createKernelJoint(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A968F0);
  }
}


// Address: 0x1c627d0 | Name: _ZN3RBX11Constraints9LineForce19setInverseSquareLawEb
void __fastcall RBX::Constraints::LineForce::setInverseSquareLaw(RBX::Constraints::LineForce *this, bool _v)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 76);
  if ( ((v2 >> 1) & 1) != _v )
  {
    *((_BYTE *)this + 304) = (2 * _v) | v2 & 0xFD;
    *((_BYTE *)this->solverForce + 80) = (4 * _v) | *((_BYTE *)this->solverForce + 80) & 0xFB;
    RBX::Instance::raisePropertyChanged(this, &stru_2A96948);
  }
}


// Address: 0x1c62820 | Name: _ZN3RBX11Constraints9LineForce17setForceMagnitudeEf
void __fastcall RBX::Constraints::LineForce::setForceMagnitude(RBX::Constraints::LineForce *this, float a2, float _v)
{
  if ( this->forceMagnitude != a2 )
  {
    this->forceMagnitude = a2;
    this->solverForce->forceMagnitude = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A969A0);
  }
}


// Address: 0x1c62850 | Name: _ZN3RBX11Constraints9LineForce11setMaxForceEf
void __fastcall RBX::Constraints::LineForce::setMaxForce(RBX::Constraints::LineForce *this, __m128i a2, float _v)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->maxForce != v3 )
  {
    this->maxForce = v3;
    this->solverForce->maxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A969F8);
  }
}


// Address: 0x1c62890 | Name: _ZNK3RBX11Constraints9LineForce24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::LineForce::isPropertyHiddenInStudio(
        const RBX::Constraints::LineForce *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  bool result; // al

  if ( p != &stru_2A969F8 )
    return 0;
  result = 1;
  if ( (*((_BYTE *)this + 304) & 2) != 0 )
    return 0;
  return result;
}


// Address: 0x1c628b0 | Name: _ZN3RBX11Constraints9LineForceC2Ev
void __fastcall RBX::Constraints::LineForce::LineForce(RBX::Constraints::LineForce *this)
{
  char *v1; // rax
  char v2; // cl
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char v4[8]; // [rsp+1h] [rbp-27h] BYREF
  char v5[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v6; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_2978D48;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978F00,
                                           (__m128i)(unsigned __int64)&off_2978F18);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29781A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978358,
                                           (__m128i)(unsigned __int64)&off_2978370);
  this->solverForce = 0;
  *((_BYTE *)this + 304) &= 0xF8u;
  *(_QWORD *)&this->forceMagnitude = 0x7F800000447A0000LL;
  strcpy(v5, "e");
  v5[2] = 0;
  v6 = 0;
  ptr = 0;
  v3 = 18;
  strcpy(v4, "LineFor");
  RBX::Instance::setName(this, (const std::string *)&v3);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  this->color.number = RBX::BrickColor::Number::brick_23;
  v1 = (char *)operator new(0x58u);
  *(_OWORD *)(v1 + 19) = 0;
  *(_OWORD *)(v1 + 8) = 0;
  *(_QWORD *)v1 = &off_28D3088;
  *(_OWORD *)(v1 + 52) = 0;
  *(_OWORD *)(v1 + 36) = 0;
  *((_DWORD *)v1 + 17) = 0;
  this->solverForce = (RBX::Solver::ForceLinear *)v1;
  v2 = *((_BYTE *)this + 304);
  *((_DWORD *)v1 + 18) = LODWORD(this->forceMagnitude);
  *((_DWORD *)v1 + 19) = LODWORD(this->maxForce);
  v1[80] = v2 & 1 | (2 * v2) & 4 | 2;
  RBX::MechanicalJoint::addSolverForce(this->joint, (RBX::Solver::Force *)v1);
}


// Address: 0x1c62a50 | Name: _ZN3RBX11Constraints9LineForceD2Ev
void __fastcall RBX::Constraints::LineForce::~LineForce(RBX::Constraints::LineForce *this)
{
  RBX::Solver::ForceLinear *solverForce; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29781A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978358,
                                           (__m128i)(unsigned __int64)&off_2978370);
  solverForce = this->solverForce;
  if ( solverForce )
    (*((void (__fastcall **)(RBX::Solver::ForceLinear *))solverForce->_vptr$InteractingPair + 1))(solverForce);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c62aa0 | Name: _ZN3RBX11Constraints9LineForceD0Ev
void __fastcall RBX::Constraints::LineForce::~LineForce(RBX::Constraints::LineForce *this)
{
  RBX::Solver::ForceLinear *solverForce; // rdi

  this->_vptr$EventSource = (int (**)(void))off_29781A0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_2978358,
                                           (__m128i)(unsigned __int64)&off_2978370);
  solverForce = this->solverForce;
  if ( solverForce )
    (*((void (__fastcall **)(RBX::Solver::ForceLinear *))solverForce->_vptr$InteractingPair + 1))(solverForce);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c62b00 | Name: _ZN3RBX11Constraints9LineForce23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::LineForce::updateSolverConstraints(
        RBX::Constraints::LineForce *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ForceLinear *v4; // rbx
  RBX::Attachment *Attachment1; // rax
  RBX::Solver::ForceLinear *solverForce; // rbx
  RBX::Vector3 v7; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    if ( Attachment1 )
    {
      solverForce = this->solverForce;
      PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
      v2.m128_i32[0] = LODWORD(PivotInPart.x);
      v2.m128_i32[1] = LODWORD(PivotInPart.y);
      _mm_storel_ps((double *)&solverForce->pivotB.x, v2);
      solverForce->pivotB.z = PivotInPart.z;
    }
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    if ( Attachment0 )
    {
      v4 = this->solverForce;
      v7 = RBX::Attachment::getPivotInPart(Attachment0);
      v2.m128_i32[0] = LODWORD(v7.x);
      v2.m128_i32[1] = LODWORD(v7.y);
      _mm_storel_ps((double *)&v4->pivotA.x, v2);
      v4->pivotA.z = v7.z;
    }
  }
}


// Address: 0x1c62b60 | Name: _ZN3RBX11Constraints9LineForce17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::LineForce::render3dGameAdorn(
        RBX::Constraints::LineForce *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


// Address: 0x1c62b70 | Name: _ZNK3RBX11Constraints9LineForce23getDirectionArrowParamsERN3G3D7Vector3ES4_RfS5_PKNS_10AttachmentES8_
void __fastcall RBX::Constraints::LineForce::getDirectionArrowParams(
        const RBX::Constraints::LineForce *this,
        RBX::Vector3 *basePoint,
        RBX::Vector3 *direction,
        float *length,
        float *radius,
        const RBX::Attachment *a0,
        __m128 a7)
{
  RBX::Attachment *Attachment1; // rax
  __m128 v11; // xmm3
  __m128 v12; // xmm3
  __m128 v13; // [rsp+10h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v16; // 0:kr14_12.12
  RBX::Vector3 v17; // 0:kr20_12.12

  *length = 1.0;
  *radius = 0.1;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  a7.m128_i32[0] = LODWORD(PivotInWorld.x);
  a7.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&basePoint->x, a7);
  basePoint->z = PivotInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  if ( !Attachment1 )
    goto LABEL_4;
  v16 = RBX::Attachment::getPivotInWorld(Attachment1);
  a7.m128_i32[0] = LODWORD(v16.x);
  a7.m128_i32[1] = LODWORD(v16.y);
  v13 = a7;
  v17 = RBX::Attachment::getPivotInWorld(a0);
  a7.m128_i32[0] = LODWORD(v17.x);
  a7.m128_i32[1] = LODWORD(v17.y);
  v11 = _mm_sub_ps(v13, a7);
  _mm_storel_ps((double *)&direction->x, v11);
  direction->z = v16.z - v17.z;
  v12 = _mm_mul_ps(v11, v11);
  if ( fsqrt(
         (float)((float)(v16.z - v17.z) * (float)(v16.z - v17.z))
       + (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0])) > 0.001 )
  {
    G3D::Vector3::unitize(direction, v17.z);
  }
  else
  {
LABEL_4:
    *(_QWORD *)&direction->x = 1065353216;
    direction->z = 0.0;
    *length = 0.0;
  }
}


// Address: 0x1c62c60 | Name: _ZN3RBX11Constraints9LineForce13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::LineForce::processWidget(
        RBX::Constraints::LineForce *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Attachment *Attachment1; // rax
  __m128 v9; // xmm3
  __m128 v10; // xmm3
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  __m128 v16; // xmm2
  __m128 forceMagnitude_low; // xmm2
  RBX::Constraints::WidgetContext::Pass pass; // eax
  __m128 v19; // xmm3
  float v20; // xmm0_4
  __m128 v21; // xmm0
  char v22; // al
  RBX::Constraints::WidgetContext::Pass v23; // ecx
  __m128 v24; // xmm0
  float v25; // xmm1_4
  float v26; // xmm4_4
  __m128 v27; // xmm0
  _DWORD *v28; // rax
  const G3D::Color3 *v29; // rax
  __int64 v30; // rcx
  G3D::Vector3 v31; // [rsp+0h] [rbp-D8h] BYREF
  RBX::Vector3 basePoint; // [rsp+10h] [rbp-C8h] BYREF
  RBX::Vector3 direction; // [rsp+20h] [rbp-B8h] BYREF
  float z; // [rsp+2Ch] [rbp-ACh]
  __m128 radius; // [rsp+30h] [rbp-A8h]
  RBX::Vector3 p0; // [rsp+40h] [rbp-98h] BYREF
  __m128 v37; // [rsp+50h] [rbp-88h]
  __m128 v38; // [rsp+60h] [rbp-78h]
  __m128 v39; // [rsp+70h] [rbp-68h]
  __m128 v40; // [rsp+80h] [rbp-58h]
  __m128 length; // [rsp+90h] [rbp-48h]
  __m128 v42; // [rsp+A0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v44; // 0:kr14_12.12
  RBX::Vector3 v45; // 0:kr20_12.12
  RBX::Vector3 v46; // 0:kr34_12.12
  RBX::Vector3 v47; // 0:kr40_12.12
  RBX::Vector3 v48; // 0:kr54_12.12
  G3D::Vector3 v49; // 0:kr60_12.12
  G3D::Vector3 v50; // 0:kr74_12.12

  *(_QWORD *)&v31.x = 0;
  v31.z = 0.0;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&p0.x, v4);
  p0.z = PivotInWorld.z;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  if ( !Attachment1 )
    goto LABEL_4;
  v44 = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(v44.x);
  v4.m128_i32[1] = LODWORD(v44.y);
  v38 = v4;
  radius.m128_i32[0] = LODWORD(v44.z);
  v45 = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(v45.x);
  v4.m128_i32[1] = LODWORD(v45.y);
  v9 = _mm_sub_ps(v38, v4);
  _mm_storel_ps((double *)&v31.x, v9);
  v31.z = v44.z - v45.z;
  v10 = _mm_mul_ps(v9, v9);
  if ( fsqrt((float)(v31.z * v31.z) + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0])) > 0.001 )
  {
    G3D::Vector3::unitize(&v31, v45.z);
    v11 = (__m128)0x3F800000u;
  }
  else
  {
LABEL_4:
    *(_QWORD *)&v31.x = 1065353216;
    v31.z = 0.0;
    v11 = 0;
  }
  v11.m128_f32[0] = v11.m128_f32[0] * context->configs.scale;
  radius = v11;
  v46 = RBX::Attachment::getPivotInWorld(a0);
  v11.m128_i32[0] = LODWORD(v46.x);
  v11.m128_i32[1] = LODWORD(v46.y);
  v37 = v11;
  v38.m128_i32[0] = LODWORD(v46.z);
  v47 = RBX::Attachment::getPivotInWorld(a1);
  v11.m128_i32[0] = LODWORD(v47.x);
  v11.m128_i32[1] = LODWORD(v47.y);
  v42 = v11;
  v12 = _mm_sub_ps(v11, v37);
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
  z = v47.z;
  v5.m128_f32[0] = v47.z - v38.m128_f32[0];
  v14 = fsqrt(
          (float)(v5.m128_f32[0] * v5.m128_f32[0])
        + (float)((float)(v13 * v13) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
  v15 = 0.0;
  v39 = 0;
  v16.m128_u64[0] = 0;
  v37 = 0;
  if ( v14 > 0.0 )
  {
    forceMagnitude_low = (__m128)LODWORD(this->forceMagnitude);
    if ( (*((_BYTE *)this + 304) & 2) != 0 )
    {
      v15 = v14 * v14;
      forceMagnitude_low.m128_f32[0] = fminf(forceMagnitude_low.m128_f32[0] / (float)(v14 * v14), this->maxForce);
    }
    forceMagnitude_low.m128_f32[0] = forceMagnitude_low.m128_f32[0] / v14;
    v5.m128_f32[0] = v5.m128_f32[0] * forceMagnitude_low.m128_f32[0];
    v16 = _mm_shuffle_ps(forceMagnitude_low, forceMagnitude_low, 224);
    v39 = _mm_mul_ps(v12, v16);
    v37 = v5;
  }
  pass = context->pass;
  v38.m128_f32[0] = v14;
  if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Description,
      "Widget Description",
      "Force Axis");
    pass = context->pass;
  }
  if ( (*((_BYTE *)this + 304) & 1) != 0 )
  {
    if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Note,
        (const char *)&uri_string,
        "Force on Part0 applied at the center of mass of its body towards Attachment1.");
  }
  else if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "Force on Part0 applied at the location of Attachment0 towards Attachment1.");
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      LODWORD(v49.x) = v16.m128_i32[0];
      LODWORD(v49.y) = v16.m128_i32[1];
      v49.z = v15;
      RBX::HoverTooltipData::add<G3D::Vector3>(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Force",
        "[%.2f,%.2f,%.2f]",
        v39,
        v37.m128_f32[0],
        v49);
    }
  }
  v19 = radius;
  v40 = _mm_shuffle_ps(radius, radius, 224);
  v20 = p0.z - (float)(v31.z * radius.m128_f32[0]);
  _mm_storel_ps(
    (double *)&basePoint.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&p0.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&v31.x, v40)));
  basePoint.z = v20;
  v21 = v19;
  v21.m128_f32[0] = v19.m128_f32[0] + v19.m128_f32[0];
  length = v21;
  RBX::Constraints::WidgetContext::forceAxis(context, &basePoint, &v31, v21);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  v22 = *((_BYTE *)this + 304);
  if ( (v22 & 4) != 0 )
  {
    v23 = context->pass;
    if ( v23 == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Reaction Force Axis");
      v22 = *((_BYTE *)this + 304);
      v23 = context->pass;
    }
    if ( (v22 & 1) != 0 )
    {
      if ( v23 == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Force on Part1 applied at the location of Attachment1 towards the center of mass of Part0.");
    }
    else if ( v23 == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Note,
        (const char *)&uri_string,
        "Force on Part1 applied at the location of Attachment1 towards Attachment0.");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        *(_QWORD *)&v50.x = 0x8000000080000000LL;
        LODWORD(v50.z) = v19.m128_i32[0];
        RBX::HoverTooltipData::add<G3D::Vector3>(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Force",
          "[%.2f,%.2f,%.2f]",
          _mm_xor_ps(v39, *(__m128 *)&stru_3E4970.x),
          -v37.m128_f32[0],
          v50);
      }
    }
    v24 = (__m128)*(unsigned __int64 *)&v31.x;
    v25 = v31.z;
    v26 = z + (float)(radius.m128_f32[0] * v31.z);
    _mm_storel_ps((double *)&basePoint.x, _mm_add_ps(v42, _mm_mul_ps(v40, (__m128)*(unsigned __int64 *)&v31.x)));
    basePoint.z = v26;
    _mm_storel_ps((double *)&direction.x, _mm_xor_ps(v24, *(__m128 *)&stru_3E4970.x));
    direction.z = -v25;
    RBX::Constraints::WidgetContext::forceAxis(context, &basePoint, &direction, length);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
  v27 = (__m128)v38.m128_u32[0];
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    v28 = *(_DWORD **)&context[3].pass;
    *(_QWORD *)&context[3].onTop = v28;
    LODWORD(basePoint.x) = v27.m128_i32[0];
    if ( *(_DWORD **)&context[3].intensity == v28 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &basePoint.x);
    }
    else
    {
      *v28 = v27.m128_i32[0];
      *(_QWORD *)&context[3].onTop = v28 + 1;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Distance Between Attachments",
      "%.2f studs",
      (const std::vector<float> *)&context[3].pass);
  }
  v48 = RBX::Attachment::getPivotInWorld(a1);
  v27.m128_i32[0] = LODWORD(v48.x);
  v27.m128_i32[1] = LODWORD(v48.y);
  _mm_storel_ps((double *)&basePoint.x, v27);
  basePoint.z = v48.z;
  radius.m128_f32[0] = context->configs.scale * 0.015;
  v29 = G3D::Color3::yellow();
  v30 = *(_QWORD *)&v29->r;
  *(float *)&v29 = v29->b;
  *(_QWORD *)&direction.x = v30;
  LODWORD(direction.z) = (_DWORD)v29;
  RBX::Constraints::WidgetContext::lineCircular(
    context,
    &p0,
    &basePoint,
    radius.m128_f32[0],
    (const RBX::Color3 *)&direction);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
}


// Address: 0x1c63120 | Name: _ZNK3RBX11Constraints9LineForce25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::LineForce::getInGameAdornBoundingBox(
        const RBX::Constraints::LineForce *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  return 0;
}


// Address: 0x1c63130 | Name: _ZNK3RBX11Constraints9LineForce27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::LineForce::intersectInGameAdornWithRay(
        const RBX::Constraints::LineForce *this,
        const RBX::RbxRay *r)
{
  return INFINITY;
}


// Address: 0x1c63140 | Name: _ZN3RBX11Constraints9LineForce16initParamsInToolEv
void __fastcall RBX::Constraints::LineForce::initParamsInTool(RBX::Constraints::LineForce *this)
{
  if ( this->forceMagnitude != 1000.0 )
  {
    this->forceMagnitude = 1000.0;
    this->solverForce->forceMagnitude = 1000.0;
    RBX::Instance::raisePropertyChanged(this, &stru_2A969A0);
  }
}


// Address: 0x1c63180 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints11VectorForceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::VectorForce *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A96A50;
  if ( !qword_2A96A50 )
  {
    if ( !(_BYTE)byte_2A96D98 )
    {
      if ( __cxa_guard_acquire(&byte_2A96D98) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A96A58,
          DescriptorPtr,
          "VectorForce",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A96D90._vptr$ICreator = (int (**)(void))&off_2978518;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A96A60, &stru_2A96D90);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::VectorForce,true>::~ClassRegistrar,
          &unk_2A96A58,
          &dso_handle);
        __cxa_guard_release(&byte_2A96D98);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A96A58;
    qword_2A96A50 = (RBX::Reflection::ClassDescriptor *)&unk_2A96A58;
  }
  return result;
}


// Address: 0x1c632e0 | Name: _Z16Class_getNamePtrPN3RBX11Constraints11VectorForceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::VectorForce *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A96DA0;
  if ( !qword_2A96DA0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A96DA0 = (RBX::Constraints::VectorForce *)result;
  }
  return result;
}


// Address: 0x1c63310 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints9LineForceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::LineForce *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A96DB0;
  if ( !qword_2A96DB0 )
  {
    if ( !(_BYTE)byte_2A970F8 )
    {
      if ( __cxa_guard_acquire(&byte_2A970F8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A96DB8,
          DescriptorPtr,
          "LineForce",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A970F0._vptr$ICreator = (int (**)(void))&off_29785A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A96DC0, &stru_2A970F0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::LineForce,true>::~ClassRegistrar,
          &unk_2A96DB8,
          &dso_handle);
        __cxa_guard_release(&byte_2A970F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A96DB8;
    qword_2A96DB0 = (RBX::Reflection::ClassDescriptor *)&unk_2A96DB8;
  }
  return result;
}


// Address: 0x1c63470 | Name: _Z16Class_getNamePtrPN3RBX11Constraints9LineForceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::LineForce *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A97100;
  if ( !qword_2A97100 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A97100 = (RBX::Constraints::LineForce *)result;
  }
  return result;
}


// Address: 0x1c64ad0 | Name: _GLOBAL__sub_I_ForceActuator.cpp
void __cdecl GLOBAL__sub_I_ForceActuator_cpp()
{
  RBX::Constraints::VectorForce *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v15; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A96768 = (__int64)boost::system::generic_category();
  qword_2A96770 = (__int64)boost::system::generic_category();
  qword_2A96778 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29786F8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::Constraints::VectorForce::getForce;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::Constraints::VectorForce::setForce;
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v15.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v15);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A96780,
    DescriptorPtr,
    v3,
    "Force",
    "VectorForce",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A96780._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A967D0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A96780.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A96780._vptr$Descriptor + 3))(&stru_2A96780) )
    *((_BYTE *)&stru_2A96780.security + 4) &= 0xF3u;
  stru_2A96780._vptr$Descriptor = (int (**)(void))&off_2978638;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A96780,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::VectorForce::setActuatorRelativeTo;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v15.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::VectorForce::setActuatorRelativeTo;
  RBX::Reflection::EnumPropDescriptor<RBX::Constraints::VectorForce,RBX::Constraints::ActuatorRelativeTo>::EnumPropDescriptor<RBX::Constraints::ActuatorRelativeTo (RBX::Constraints::VectorForce::*)(void)const,void (RBX::Constraints::VectorForce::*)(RBX::Constraints::ActuatorRelativeTo)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Constraints::VectorForce,RBX::Constraints::ActuatorRelativeTo> *)&stru_2A967D8,
    "RelativeTo",
    "VectorForce",
    RBX::Constraints::VectorForce::getActuatorRelativeTo,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Constraints::VectorForce,RBX::Constraints::ActuatorRelativeTo>::~EnumPropDescriptor,
    &stru_2A967D8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::Constraints::VectorForce *)RBX::Reflection::EnumPropDescriptor<RBX::Constraints::VectorForce,RBX::Constraints::ActuatorRelativeTo>::~EnumPropDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_2978888;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::Constraints::VectorForce::getApplyAtCenterOfMass;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::Constraints::VectorForce::setApplyAtCenterOfMass;
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v15.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v15);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A96840,
    v4,
    v6,
    "ApplyAtCenterOfMass",
    "VectorForce",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A96840._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A96890 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A96840.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A96840._vptr$Descriptor + 3))(&stru_2A96840) )
    *((_BYTE *)&stru_2A96840.security + 4) &= 0xF3u;
  stru_2A96840._vptr$Descriptor = (int (**)(void))&off_29787C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A96840,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setApplyAtCenterOfMass;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v15.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setApplyAtCenterOfMass;
  RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool>::PropDescriptor<bool (RBX::Constraints::LineForce::*)(void)const,void (RBX::Constraints::LineForce::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool> *)&stru_2A96898,
    "ApplyAtCenterOfMass",
    "LineForce",
    RBX::Constraints::LineForce::getApplyAtCenterOfMass,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A96898,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setReactionForceEnabled;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v15.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setReactionForceEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool>::PropDescriptor<bool (RBX::Constraints::LineForce::*)(void)const,void (RBX::Constraints::LineForce::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool> *)&stru_2A968F0,
    "ReactionForceEnabled",
    "LineForce",
    RBX::Constraints::LineForce::getReactionForceEnabled,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A968F0,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setInverseSquareLaw;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v15.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setInverseSquareLaw;
  RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool>::PropDescriptor<bool (RBX::Constraints::LineForce::*)(void)const,void (RBX::Constraints::LineForce::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,bool> *)&stru_2A96948,
    "InverseSquareLaw",
    "LineForce",
    RBX::Constraints::LineForce::getInverseSquareLaw,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A96948,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setForceMagnitude;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v15.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setForceMagnitude;
  RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,float>::PropDescriptor<float (RBX::Constraints::LineForce::*)(void)const,void (RBX::Constraints::LineForce::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,float> *)&stru_2A969A0,
    "Magnitude",
    "LineForce",
    RBX::Constraints::LineForce::getForceMagnitude,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A969A0,
    &dso_handle);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  v15.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setMaxForce;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v15.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::LineForce::setMaxForce;
  RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,float>::PropDescriptor<float (RBX::Constraints::LineForce::*)(void)const,void (RBX::Constraints::LineForce::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::LineForce,float> *)&stru_2A969F8,
    "MaxForce",
    "LineForce",
    RBX::Constraints::LineForce::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v15.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A969F8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::VectorForce>)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::LineForce>)(&autoClassRegistrar_1);
}


