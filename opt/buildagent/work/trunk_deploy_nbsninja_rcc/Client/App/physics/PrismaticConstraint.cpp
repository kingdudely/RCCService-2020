// Address: 0x1c6de50 | Name: _ZN3RBX11Constraints19PrismaticConstraintC2Ev
void __fastcall RBX::Constraints::PrismaticConstraint::PrismaticConstraint(RBX::Constraints::PrismaticConstraint *this)
{
  RBX::Solver::ConstraintOrientation *v1; // rbx
  char v2; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v3[23]; // [rsp+1h] [rbp-37h]

  RBX::Constraints::SlidingBallConstraint::SlidingBallConstraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297AA18;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297ABD0,
                                           (__m128i)(unsigned __int64)&off_297ABE8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_297A730;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A8E8,
                                           (__m128i)(unsigned __int64)&off_297A900);
  this->orientationConstraint = 0;
  *(_QWORD *)&v3[15] = 1953392896;
  v2 = 38;
  *(__m128i *)v3 = _mm_loadu_si128((const __m128i *)"PrismaticConstraint");
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(*(void **)&v3[15]);
  this->color.number = RBX::BrickColor::Number::roblox_1009;
  v1 = (RBX::Solver::ConstraintOrientation *)operator new(0xA0u);
  RBX::Solver::ConstraintOrientation::ConstraintOrientation(v1, 0, 0);
  this->orientationConstraint = v1;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, v1);
}


// Address: 0x1c6df90 | Name: _ZN3RBX11Constraints19PrismaticConstraintD2Ev
void __fastcall RBX::Constraints::PrismaticConstraint::~PrismaticConstraint(
        RBX::Constraints::PrismaticConstraint *this)
{
  RBX::Solver::ConstraintOrientation *orientationConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297A730;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A8E8,
                                           (__m128i)(unsigned __int64)&off_297A900);
  orientationConstraint = this->orientationConstraint;
  if ( orientationConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintOrientation *))orientationConstraint->_vptr$InteractingPair + 1))(orientationConstraint);
  RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(this);
}


// Address: 0x1c6dfe0 | Name: _ZN3RBX11Constraints19PrismaticConstraintD0Ev
void __fastcall RBX::Constraints::PrismaticConstraint::~PrismaticConstraint(
        RBX::Constraints::PrismaticConstraint *this)
{
  RBX::Solver::ConstraintOrientation *orientationConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297A730;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A8E8,
                                           (__m128i)(unsigned __int64)&off_297A900);
  orientationConstraint = this->orientationConstraint;
  if ( orientationConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintOrientation *))orientationConstraint->_vptr$InteractingPair + 1))(orientationConstraint);
  RBX::Constraints::SlidingBallConstraint::~SlidingBallConstraint(this);
  operator delete(this);
}


// Address: 0x1c6e040 | Name: _ZN3RBX11Constraints19PrismaticConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::PrismaticConstraint::updateSolverConstraints(
        RBX::Constraints::PrismaticConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Solver::ConstraintOrientation *v4; // rbp
  RBX::Solver::ConstraintOrientation *v5; // rbx
  RBX::Attachment *Attachment1; // r14
  RBX::Solver::ConstraintOrientation *orientationConstraint; // rbp
  RBX::Solver::ConstraintOrientation *v8; // rbx
  RBX::Vector3 v9; // 0:kr00_12.12
  RBX::Vector3 v10; // 0:kr14_12.12
  RBX::Vector3 AxisInPart; // 0:kr20_12.12
  RBX::Vector3 SecondaryAxisInPart; // 0:kr34_12.12

  RBX::Constraints::SlidingBallConstraint::updateSolverConstraints(this, type);
  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    orientationConstraint = this->orientationConstraint;
    AxisInPart = RBX::Attachment::getAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(AxisInPart.x);
    v2.m128_i32[1] = LODWORD(AxisInPart.y);
    _mm_storel_ps((double *)&orientationConstraint->axisB.x, v2);
    orientationConstraint->axisB.z = AxisInPart.z;
    v8 = this->orientationConstraint;
    SecondaryAxisInPart = RBX::Attachment::getSecondaryAxisInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(SecondaryAxisInPart.x);
    v2.m128_i32[1] = LODWORD(SecondaryAxisInPart.y);
    _mm_storel_ps((double *)&v8->secondaryAxisB.x, v2);
    v8->secondaryAxisB.z = SecondaryAxisInPart.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->orientationConstraint;
    v9 = RBX::Attachment::getAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v9.x);
    v2.m128_i32[1] = LODWORD(v9.y);
    _mm_storel_ps((double *)&v4->axisA.x, v2);
    v4->axisA.z = v9.z;
    v5 = this->orientationConstraint;
    v10 = RBX::Attachment::getSecondaryAxisInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v10.x);
    v2.m128_i32[1] = LODWORD(v10.y);
    _mm_storel_ps((double *)&v5->secondaryAxisA.x, v2);
    v5->secondaryAxisA.z = v10.z;
  }
}


// Address: 0x1c6e0e0 | Name: _ZNK3RBX11Constraints19PrismaticConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::PrismaticConstraint::snapAttachment0(
        const RBX::Constraints::PrismaticConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v8; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v10; // rax
  __m128 v11; // [rsp+10h] [rbp-48h]
  __m128 v12; // [rsp+20h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v15; // 0:kr20_12.12
  RBX::Vector3 PivotInWorld; // 0:kr34_12.12
  RBX::Vector3 v17; // 0:kr40_12.12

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
  v15 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v15.x);
  v4.m128_i32[1] = LODWORD(v15.y);
  v12 = v4;
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v11 = v4;
  v10 = RBX::Constraints::Constraint::getAttachment1(this);
  v17 = RBX::Attachment::getPivotInWorld(v10);
  v4.m128_i32[0] = LODWORD(v17.x);
  v4.m128_i32[1] = LODWORD(v17.y);
  _mm_storel_ps((double *)&p->x, _mm_add_ps(_mm_sub_ps(v4, v12), v11));
  p->z = (float)(v17.z - v15.z) + PivotInWorld.z;
}


// Address: 0x1c6e1a0 | Name: _ZNK3RBX11Constraints19PrismaticConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::PrismaticConstraint::snapAttachment1(
        const RBX::Constraints::PrismaticConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v8; // rax
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v11; // 0:kr20_12.12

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
  v11 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v11.x);
  v4.m128_i32[1] = LODWORD(v11.y);
  _mm_storel_ps((double *)&p->x, v4);
  p->z = v11.z;
}


// Address: 0x1c6e210 | Name: _ZN3RBX11Constraints19PrismaticConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::PrismaticConstraint::processWidget(
        RBX::Constraints::PrismaticConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  bool showDetails; // bp
  float v8; // xmm4_4
  float scale; // xmm3_4
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  const G3D::Color3 *v12; // rax
  __int64 v13; // rcx
  float v14; // xmm0_4
  const G3D::Color3 *v15; // rax
  __int64 v16; // rcx
  float v17; // xmm0_4
  __m128 v18; // xmm4
  __m128 v19; // xmm2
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
  double v31; // xmm0_8
  float v32; // xmm0_4
  float *v33; // rax
  float v34; // xmm3_4
  __m128 v35; // xmm2
  __m128 v36; // xmm0
  __m128 v37; // xmm0
  const G3D::Color3 *v38; // rax
  __int64 v39; // rcx
  __m128 v40; // xmm9
  __m128 v41; // xmm1
  __m128 v42; // xmm8
  __m128 v44; // xmm4
  float v45; // xmm7_4
  __m128 v46; // xmm4
  __m128 v47; // xmm0
  float v48; // xmm1_4
  double v49; // xmm0_8
  float v50; // xmm0_4
  float *v51; // rax
  float v52; // xmm3_4
  __m128 v53; // xmm2
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  const G3D::Color3 *v56; // rax
  __int64 v57; // rcx
  G3D::Vector3 v58; // [rsp+0h] [rbp-F8h] BYREF
  RBX::Vector3 size; // [rsp+10h] [rbp-E8h] BYREF
  float z; // [rsp+1Ch] [rbp-DCh]
  RBX::Vector3 center; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Vector3 spannigAxis; // [rsp+30h] [rbp-C8h] BYREF
  RBX::Vector3 axis1; // [rsp+40h] [rbp-B8h] BYREF
  RBX::Vector3 basePoint; // [rsp+50h] [rbp-A8h] BYREF
  RBX::Vector3 axisY; // [rsp+60h] [rbp-98h] BYREF
  RBX::Vector3 axisX; // [rsp+70h] [rbp-88h] BYREF
  __m128 v67; // [rsp+80h] [rbp-78h]
  RBX::Color3 color; // [rsp+98h] [rbp-60h] BYREF
  float v69; // [rsp+A8h] [rbp-50h]
  float v70; // [rsp+ACh] [rbp-4Ch]
  __m128 v71; // [rsp+B0h] [rbp-48h]
  __m128 v72; // [rsp+C0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v75; // 0:kr20_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr34_12.12
  RBX::Vector3 v77; // 0:kr40_12.12
  RBX::Vector3 v78; // 0:kr54_12.12
  G3D::Vector3 v79; // 0:kr60_12.12
  G3D::Vector3 v80; // 0:kr74_12.12
  G3D::Vector3 v81; // 0:xmm2_8.8,8:xmm3_4.4
  G3D::Vector3 v82; // 0:xmm2_8.8,8:xmm3_4.4

  RBX::Constraints::SlidingBallConstraint::processWidgetBasics(this, context, a0, a1);
  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v67 = v4;
  _mm_storel_ps((double *)&basePoint.x, v4);
  z = PivotInWorld.z;
  basePoint.z = PivotInWorld.z;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  v72 = v4;
  _mm_storel_ps((double *)&axisX.x, v4);
  v70 = AxisInWorld.z;
  axisX.z = AxisInWorld.z;
  v75 = RBX::Attachment::getAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v75.x);
  v4.m128_i32[1] = LODWORD(v75.y);
  _mm_storel_ps((double *)&spannigAxis.x, v4);
  spannigAxis.z = v75.z;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a0);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&axisY.x, v4);
  axisY.z = SecondaryAxisInWorld.z;
  v77 = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v4.m128_i32[0] = LODWORD(v77.x);
  v4.m128_i32[1] = LODWORD(v77.y);
  _mm_storel_ps((double *)&axis1.x, v4);
  axis1.z = v77.z;
  v78 = RBX::Constraints::SlidingBallConstraint::computeClosestPointOnAxis(this);
  v4.m128_i32[0] = LODWORD(v78.x);
  v4.m128_i32[1] = LODWORD(v78.y);
  v8 = v78.z;
  _mm_storel_ps((double *)&center.x, v4);
  center.z = v78.z;
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    v71 = v4;
    v69 = v78.z;
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Note,
      (const char *)&uri_string,
      "The PrismaticConstraint allows the two Attachments to slide along one axis but does not allow any rotation. It con"
      "strains its Attachments so that the Attachments x-axes are parallel. It will also constrain the Attachments so the"
      "ir y-axes are parallel.");
    v8 = v69;
    v4 = v71;
  }
  scale = context->configs.scale;
  v10 = (__m128)LODWORD(scale);
  size.x = scale * 0.30000001;
  v10.m128_f32[0] = (float)(scale * 0.30000001) * 0.5;
  v11 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v72), v4);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * v70) + v8;
  _mm_storel_ps((double *)&v58.x, v11);
  LODWORD(v58.z) = v10.m128_i32[0];
  size.y = (float)(scale * 0.07) + (float)(scale * 0.07);
  size.z = size.y;
  v12 = G3D::Color3::orange();
  v13 = *(_QWORD *)&v12->r;
  *(float *)&v12 = v12->b;
  *(_QWORD *)&color.r = v13;
  LODWORD(color.b) = (_DWORD)v12;
  RBX::Constraints::WidgetContext::box(context, &v58, &axisX, &axisY, &size, &color);
  v14 = context->configs.scale;
  v58.x = 0.050000001 * v14;
  v58.y = (float)(v14 * 0.25) + (float)(v14 * 0.25);
  v58.z = v58.y;
  v15 = G3D::Color3::orange();
  v16 = *(_QWORD *)&v15->r;
  *(float *)&v15 = v15->b;
  *(_QWORD *)&size.x = v16;
  LODWORD(size.z) = (_DWORD)v15;
  RBX::Constraints::WidgetContext::box(context, &center, &axisX, &axisY, &v58, (const RBX::Color3 *)&size);
  v17 = context->configs.scale;
  v18 = (__m128)0x3F000000u;
  v18.m128_f32[0] = 0.5 * (float)(0.30000001 * v17);
  v19 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)&spannigAxis.x), v67);
  v18.m128_f32[0] = (float)(v18.m128_f32[0] * spannigAxis.z) + z;
  _mm_storel_ps((double *)&v58.x, v19);
  LODWORD(v58.z) = v18.m128_i32[0];
  size.x = 0.30000001 * v17;
  size.y = (float)(v17 * 0.07) + (float)(v17 * 0.07);
  size.z = size.y;
  v20 = G3D::Color3::orange();
  v21 = *(_QWORD *)&v20->r;
  *(float *)&v20 = v20->b;
  *(_QWORD *)&color.r = v21;
  LODWORD(color.b) = (_DWORD)v20;
  RBX::Constraints::WidgetContext::box(context, &v58, &spannigAxis, &axis1, &size, &color);
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  if ( showDetails )
  {
    *(_QWORD *)&v81.x = *(_QWORD *)&spannigAxis.y;
    v22 = (__m128)_mm_loadl_epi64((const __m128i *)&axisX.y);
    v23 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
    v24 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&spannigAxis.y, 229);
    v81.z = axisX.x * spannigAxis.x;
    v26 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisX.x), v23, 0), v23, 226),
              (__m128)*(unsigned __int64 *)&spannigAxis.y),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(spannigAxis.x), v24, 0), v24, 226), v22));
    v27 = (float)(v22.m128_f32[0] * spannigAxis.x) - (float)(spannigAxis.y * axisX.x);
    _mm_storel_ps((double *)&v58.x, v26);
    v58.z = v27;
    v28 = _mm_mul_ps(v26, v26);
    v29 = 0;
    v81.x = (float)(v81.x * v22.m128_f32[0]) + v81.z;
    z = fsqrt((float)(v27 * v27) + (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0]));
    v29.m128_f32[0] = atan2f(z, (float)(v23.m128_f32[0] * v24.m128_f32[0]) + v81.x);
    v30 = fabs(v29.m128_f32[0]);
    if ( v30 > 0.034906585 )
    {
      v67 = v29;
      if ( z < 0.001 )
        v58 = axis1;
      HIDWORD(v31) = 0;
      *(float *)&v31 = G3D::Vector3::unitize(&v58, v30);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Projection of the Axis of Attachment0");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v31 = *(double *)&axisX.x;
          RBX::HoverTooltipData::add<G3D::Vector3>(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Axis (X) of Attachment0",
            "[%.2f, %.2f, %.2f]",
            (__m128)*(unsigned __int64 *)&axisX.x,
            axisX.z,
            v81);
        }
      }
      RBX::Constraints::WidgetContext::primaryAxisGhost(context, &center, &axisX);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, double))context->_vptr$WidgetContext + 4))(
        context,
        v31);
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
            "The Axis of Attachment0 is not aligned with the Axis of Attachment1.",
            "The constraint will sharply rotate the two parts until the two axes align. This can create stability issues "
            "in complex mechanisms.");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v32 = v67.m128_f32[0] * 57.295776;
            v33 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v33;
            size.x = v32;
            if ( *(float **)&context[3].intensity == v33 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &size.x);
            }
            else
            {
              *v33 = v32;
              *(_QWORD *)&context[3].onTop = v33 + 1;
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
      RBX::Constraints::WidgetContext::angularError(context, &center, &v58, &spannigAxis, v67, 1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Axis of Attachment1");
      RBX::Constraints::WidgetContext::primaryAxis(context, &basePoint, &spannigAxis);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      v34 = basePoint.z;
      v35 = _mm_unpacklo_ps((__m128)LODWORD(basePoint.x), (__m128)LODWORD(basePoint.z));
      v36 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(center.x), (__m128)LODWORD(center.z)), v35);
      v37 = _mm_mul_ps(v36, v36);
      if ( fsqrt(
             _mm_shuffle_ps(v37, v37, 229).m128_f32[0]
           + (float)((float)((float)(center.y - basePoint.y) * (float)(center.y - basePoint.y)) + v37.m128_f32[0])) > (float)((float)(context->configs.scale * 0.015) + (float)(context->configs.scale * 0.015)) )
      {
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            (const char *)&stru_456A13.weakDM.px + 5);
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            LODWORD(v79.x) = v35.m128_i32[0];
            LODWORD(v79.y) = v35.m128_i32[1];
            v79.z = v34;
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Axis (X) of Attachment1",
              "[%.2f, %.2f, %.2f]",
              (__m128)*(unsigned __int64 *)&spannigAxis.x,
              spannigAxis.z,
              v79);
          }
        }
        RBX::Constraints::WidgetContext::primaryAxisGhost(context, &center, &spannigAxis);
        v38 = G3D::Color3::yellow();
        v39 = *(_QWORD *)&v38->r;
        *(float *)&v38 = v38->b;
        *(_QWORD *)&size.x = v39;
        LODWORD(size.z) = (_DWORD)v38;
        RBX::Constraints::WidgetContext::axesConnector(
          context,
          &center,
          &basePoint,
          &spannigAxis,
          &axis1,
          (const RBX::Color3 *)&size);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      }
    }
    *(_QWORD *)&v82.x = *(_QWORD *)&axis1.y;
    v40 = (__m128)_mm_loadl_epi64((const __m128i *)&axisY.y);
    v41 = (__m128)_mm_shuffle_epi32((__m128i)v40, 229);
    v42 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&axis1.y, 229);
    v82.z = axisY.x * axis1.x;
    v44 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axisY.x), v41, 0), v41, 226),
              (__m128)*(unsigned __int64 *)&axis1.y),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(axis1.x), v42, 0), v42, 226), v40));
    v45 = (float)(v40.m128_f32[0] * axis1.x) - (float)(axis1.y * axisY.x);
    _mm_storel_ps((double *)&v58.x, v44);
    v58.z = v45;
    v46 = _mm_mul_ps(v44, v44);
    v47 = 0;
    v82.x = (float)(v82.x * v40.m128_f32[0]) + v82.z;
    z = fsqrt((float)(v45 * v45) + (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] + v46.m128_f32[0]));
    v47.m128_f32[0] = atan2f(z, (float)(v41.m128_f32[0] * v42.m128_f32[0]) + v82.x);
    v48 = fabs(v47.m128_f32[0]);
    if ( v48 > 0.034906585 )
    {
      v67 = v47;
      if ( z < 0.001 )
        v58 = spannigAxis;
      HIDWORD(v49) = 0;
      *(float *)&v49 = G3D::Vector3::unitize(&v58, v48);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "Projection of the Secondary Axis of Attachment0");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          v49 = *(double *)&axisY.x;
          RBX::HoverTooltipData::add<G3D::Vector3>(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Secondary Axis (Y) of Attachment0",
            "[%.2f, %.2f, %.2f]",
            (__m128)*(unsigned __int64 *)&axisY.x,
            axisY.z,
            v82);
        }
      }
      RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &center, &axisY);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, double))context->_vptr$WidgetContext + 4))(
        context,
        v49);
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
            "The Secondary Axis of Attachment0 is not aligned with the Secondary Axis of Attachment1.",
            "The constraint will sharply rotate the two parts until the two Axes align. This can create stability issues "
            "in complex mechanisms.");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            v50 = v67.m128_f32[0] * 57.295776;
            v51 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v51;
            size.x = v50;
            if ( *(float **)&context[3].intensity == v51 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &size.x);
            }
            else
            {
              *v51 = v50;
              *(_QWORD *)&context[3].onTop = v51 + 1;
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
      RBX::Constraints::WidgetContext::angularError(context, &center, &v58, &axis1, v67, 1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, RBX::Attachment *))context->_vptr$WidgetContext + 3))(
        context,
        a1);
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Description,
          "Widget Description",
          "SecondaryAxis of Attachment1");
      RBX::Constraints::WidgetContext::secondaryAxis(context, &basePoint, &axis1);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, _QWORD))context->_vptr$WidgetContext + 3))(context, 0);
      (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      v52 = basePoint.z;
      v53 = _mm_unpacklo_ps((__m128)LODWORD(basePoint.x), (__m128)LODWORD(basePoint.z));
      v54 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(center.x), (__m128)LODWORD(center.z)), v53);
      v55 = _mm_mul_ps(v54, v54);
      if ( fsqrt(
             _mm_shuffle_ps(v55, v55, 229).m128_f32[0]
           + (float)((float)((float)(center.y - basePoint.y) * (float)(center.y - basePoint.y)) + v55.m128_f32[0])) > (float)((float)(context->configs.scale * 0.015) + (float)(context->configs.scale * 0.015)) )
      {
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Description,
            "Widget Description",
            "Projection of the Secondary Axis of Attachment1");
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            LODWORD(v80.x) = v53.m128_i32[0];
            LODWORD(v80.y) = v53.m128_i32[1];
            v80.z = v52;
            RBX::HoverTooltipData::add<G3D::Vector3>(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Secondary Axis (Y) of Attachment1",
              "[%.2f, %.2f, %.2f]",
              (__m128)*(unsigned __int64 *)&axis1.x,
              axis1.z,
              v80);
          }
        }
        RBX::Constraints::WidgetContext::secondaryAxisGhost(context, &center, &axis1);
        v56 = G3D::Color3::orange();
        v57 = *(_QWORD *)&v56->r;
        *(float *)&v56 = v56->b;
        *(_QWORD *)&size.x = v57;
        LODWORD(size.z) = (_DWORD)v56;
        RBX::Constraints::WidgetContext::axesConnector(
          context,
          &center,
          &basePoint,
          &axis1,
          &spannigAxis,
          (const RBX::Color3 *)&size);
        (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
      }
    }
  }
}


// Address: 0x1c6ec50 | Name: _ZN3RBX11Constraints19PrismaticConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::PrismaticConstraint::render3dGameAdorn(
        RBX::Constraints::PrismaticConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 size_low; // xmm0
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

  size_low = (__m128)LODWORD(this->size);
  v8 = (__m128)0x40A00000u;
  v8.m128_f32[0] = 5.0 * size_low.m128_f32[0];
  _mm_storel_ps((double *)&v19, _mm_unpacklo_ps(v8, size_low));
  v20 = size_low.m128_f32[0];
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * v8.m128_f32[0])
                         + (float)(size_low.m128_f32[0] * size_low.m128_f32[0]))
                 + (float)(size_low.m128_f32[0] * size_low.m128_f32[0]);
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
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, unsigned __int64 *, __int64 *, __m128 *, __int128 *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v25,
    &v19,
    &v16,
    &v24,
    &v21,
    0,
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
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, __int64 *, __int64 *, __m128 *, __int128 *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v25,
    &v22,
    &v16,
    &v24,
    &v21,
    0,
    0,
    7,
    0);
}


// Address: 0x1c6ede0 | Name: _ZNK3RBX11Constraints19PrismaticConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::PrismaticConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::PrismaticConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  __m128 v3; // xmm0
  RBX::Attachment *Attachment0; // r13
  RBX::Attachment *Attachment1; // r15
  __m128 v6; // xmm6
  __m128 v7; // xmm2
  __m128 v8; // xmm2
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __m128 size_low; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  __m128 v19; // xmm8
  __m128 z_low; // xmm2
  __m128 v21; // xmm1
  float v22; // xmm9_4
  __m128 v23; // xmm4
  __m128 v24; // xmm5
  __m128 v25; // xmm3
  float v26; // xmm9_4
  G3D::Vector3 toVec; // [rsp+10h] [rbp-328h] BYREF
  G3D::Box max; // [rsp+20h] [rbp-318h] BYREF
  __m128 v31; // [rsp+D0h] [rbp-268h]
  G3D::Box v32; // [rsp+E0h] [rbp-258h] BYREF
  G3D::Box fromVec; // [rsp+188h] [rbp-1B0h] BYREF
  G3D::Box dest; // [rsp+230h] [rbp-108h] BYREF
  RBX::CoordinateFrame v35; // [rsp+2D8h] [rbp-60h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v37; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(PivotInWorld.x);
  v3.m128_i32[1] = LODWORD(PivotInWorld.y);
  v31 = v3;
  v37 = RBX::Attachment::getPivotInWorld(Attachment1);
  v3.m128_i32[0] = LODWORD(v37.x);
  v3.m128_i32[1] = LODWORD(v37.y);
  v6 = v31;
  v7 = _mm_sub_ps(v3, v31);
  _mm_storel_ps((double *)&toVec.x, v7);
  toVec.z = v37.z - PivotInWorld.z;
  v8 = _mm_mul_ps(v7, v7);
  v8.m128_f32[0] = fsqrt((float)(toVec.z * toVec.z) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]));
  _mm_storel_ps((double *)&cframe->translation.x, _mm_mul_ps(_mm_add_ps(v6, v3), *(__m128 *)&stru_3EB1B0.x));
  cframe->translation.z = (float)(PivotInWorld.z + v37.z) * 0.5;
  if ( v8.m128_f32[0] <= 0.000099999997 )
  {
    cframe->rotation.elt[2][2] = 1.0;
    v9 = xmmword_58DF90;
    v10 = xmmword_58DFA0;
  }
  else
  {
    G3D::Vector3::unitize(&toVec, v37.z);
    _mm_storel_ps((double *)&fromVec, (__m128)0x3F800000u);
    fromVec._corner[0].z = 0.0;
    RBX::Math::fromVectorToVectorRotationImproved((RBX::Matrix3 *)&dest, fromVec._corner, &toVec);
    cframe->rotation.elt[2][2] = dest._corner[2].z;
    v9 = *(_OWORD *)&dest._corner[0].x;
    v10 = *(_OWORD *)&dest._corner[1].y;
  }
  *(_OWORD *)&cframe->rotation.elt[1][1] = v10;
  *(_OWORD *)&cframe->rotation.elt[0][0] = v9;
  size_low = (__m128)LODWORD(this->size);
  v12 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, size_low);
  v13 = (__m128)0xC0A00000;
  v13.m128_f32[0] = -5.0 * size_low.m128_f32[0];
  _mm_storel_ps((double *)&fromVec, _mm_unpacklo_ps(v13, v12));
  LODWORD(fromVec._corner[0].z) = v12.m128_i32[0];
  v14 = size_low;
  v14.m128_f32[0] = size_low.m128_f32[0] * 5.0;
  _mm_storel_ps((double *)&max, _mm_unpacklo_ps(v14, size_low));
  LODWORD(max._corner[0].z) = size_low.m128_i32[0];
  G3D::Box::Box(&dest, fromVec._corner, max._corner);
  RBX::Attachment::getFrameInWorld((RBX::CoordinateFrame *)&v32, Attachment0);
  G3D::CoordinateFrame::toWorldSpace(&max, (const G3D::CoordinateFrame *)&v32, &dest);
  G3D::CoordinateFrame::toObjectSpace(&fromVec, cframe, &max);
  memcpy(&dest, &fromVec, sizeof(dest));
  v15 = (__m128)LODWORD(this->size);
  v16 = (__m128)0xBF4CCCCD;
  v16.m128_f32[0] = -0.80000001 * v15.m128_f32[0];
  v17 = v16;
  v17.m128_f32[0] = (float)(-0.80000001 * v15.m128_f32[0]) * 5.0;
  _mm_storel_ps((double *)&max, _mm_unpacklo_ps(v17, v16));
  max._corner[0].z = -0.80000001 * v15.m128_f32[0];
  v15.m128_f32[0] = v15.m128_f32[0] * 0.80000001;
  v18 = (__m128)0x40A00000u;
  v18.m128_f32[0] = 5.0 * v15.m128_f32[0];
  _mm_storel_ps((double *)&v32, _mm_unpacklo_ps(v18, v15));
  LODWORD(v32._corner[0].z) = v15.m128_i32[0];
  G3D::Box::Box(&fromVec, max._corner, v32._corner);
  RBX::Attachment::getFrameInWorld(&v35, Attachment1);
  G3D::CoordinateFrame::toWorldSpace(&v32, &v35, &fromVec);
  G3D::CoordinateFrame::toObjectSpace(&max, cframe, &v32);
  memcpy(&fromVec, &max, sizeof(fromVec));
  memset(&max, 0, 24);
  memset(&v32, 0, 24);
  G3D::Box::getBounds(&dest, (G3D::AABox *)&max);
  G3D::Box::getBounds(&fromVec, (G3D::AABox *)&v32);
  v19 = _mm_min_ps(*(__m128 *)&max._corner[0].x, *(__m128 *)&v32._corner[0].x);
  z_low = (__m128)LODWORD(max._corner[0].z);
  z_low.m128_f32[0] = fminf(max._corner[0].z, v32._corner[0].z);
  _mm_storel_ps((double *)&max, v19);
  LODWORD(max._corner[0].z) = z_low.m128_i32[0];
  v21 = _mm_max_ps((__m128)*(unsigned __int64 *)&max._corner[1].x, (__m128)*(unsigned __int64 *)&v32._corner[1].x);
  v22 = fmaxf(max._corner[1].z, v32._corner[1].z);
  v23 = _mm_shuffle_ps(v21, v21, 229);
  _mm_storel_ps((double *)&max._corner[1].x, v21);
  max._corner[1].z = v22;
  v24 = v19;
  v24.m128_f32[0] = (float)(v19.m128_f32[0] + v21.m128_f32[0]) * 0.5;
  v23.m128_f32[0] = (float)(v23.m128_f32[0] + _mm_shuffle_ps(v19, v19, 229).m128_f32[0]) * 0.5;
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + v22) * 0.5;
  v25 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][2]), (__m128)LODWORD(cframe->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v23, v23, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][1]), (__m128)LODWORD(cframe->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v24, v24, 224),
              _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * cframe->rotation.elt[2][2])
                            + (float)((float)(v23.m128_f32[0] * cframe->rotation.elt[2][1])
                                    + (float)(v24.m128_f32[0] * cframe->rotation.elt[2][0])))
                    + cframe->translation.z;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_add_ps((__m128)*(unsigned __int64 *)&cframe->translation.x, v25));
  LODWORD(cframe->translation.z) = z_low.m128_i32[0];
  v26 = v22 - max._corner[0].z;
  _mm_storel_ps(
    (double *)&extent->x,
    _mm_sub_ps(v21, _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(max._corner[0].y), v19, 0), v19, 226)));
  extent->z = v26;
  return 1;
}


// Address: 0x1c6f220 | Name: _ZNK3RBX11Constraints19PrismaticConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::PrismaticConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::PrismaticConstraint *this,
        const RBX::RbxRay *ray)
{
  RBX::Attachment *Attachment0; // r12
  RBX::Attachment *Attachment1; // r14
  __m128 v4; // xmm2
  float v5; // xmm1_4
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  G3D::Vector3 v9; // [rsp+0h] [rbp-218h] BYREF
  __m128 v10; // [rsp+10h] [rbp-208h]
  __m128 size_low; // [rsp+20h] [rbp-1F8h]
  G3D::Vector3 min; // [rsp+30h] [rbp-1E8h] BYREF
  G3D::Vector3 max; // [rsp+40h] [rbp-1D8h] BYREF
  __m128 v14; // [rsp+50h] [rbp-1C8h]
  RBX::CoordinateFrame v15; // [rsp+68h] [rbp-1B0h] BYREF
  G3D::Box b; // [rsp+98h] [rbp-180h] BYREF
  G3D::Box box; // [rsp+140h] [rbp-D8h] BYREF

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  size_low = (__m128)LODWORD(this->size);
  v4 = size_low;
  v4.m128_f32[0] = size_low.m128_f32[0] * 5.0;
  v10 = _mm_unpacklo_ps(v4, size_low);
  _mm_storel_ps((double *)&max.x, v10);
  LODWORD(max.z) = size_low.m128_i32[0];
  RBX::Attachment::getFrameInWorld(&v15, Attachment0);
  v5 = -size_low.m128_f32[0];
  _mm_storel_ps((double *)&v9.x, _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x));
  v9.z = v5;
  G3D::Box::Box(&b, &v9, &max);
  G3D::CoordinateFrame::toWorldSpace(&box, &v15, &b);
  size_low.m128_i32[0] = RBX::RbxRay::intersectionTime(ray, &box);
  v6 = (__m128)LODWORD(this->size);
  v6.m128_f32[0] = v6.m128_f32[0] * 0.80000001;
  v10 = v6;
  v7 = (__m128)0x40A00000u;
  v7.m128_f32[0] = 5.0 * v6.m128_f32[0];
  v14 = _mm_unpacklo_ps(v7, v6);
  _mm_storel_ps((double *)&v9.x, v14);
  LODWORD(v9.z) = v6.m128_i32[0];
  RBX::Attachment::getFrameInWorld(&v15, Attachment1);
  v6.m128_f32[0] = -v10.m128_f32[0];
  _mm_storel_ps((double *)&min.x, _mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x));
  LODWORD(min.z) = v6.m128_i32[0];
  G3D::Box::Box(&b, &min, &v9);
  G3D::CoordinateFrame::toWorldSpace(&box, &v15, &b);
  v7.m128_f32[0] = RBX::RbxRay::intersectionTime(ray, &box);
  return fminf(v7.m128_f32[0], size_low.m128_f32[0]);
}


// Address: 0x1c6f3a0 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints19PrismaticConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::PrismaticConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A982F8;
  if ( !qword_2A982F8 )
  {
    if ( !(_BYTE)byte_2A98640 )
    {
      if ( __cxa_guard_acquire(&byte_2A98640) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A98300,
          DescriptorPtr,
          "PrismaticConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A98638._vptr$ICreator = (int (**)(void))&off_297A988;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A98308, &stru_2A98638);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::PrismaticConstraint,true>::~ClassRegistrar,
          &unk_2A98300,
          &dso_handle);
        __cxa_guard_release(&byte_2A98640);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A98300;
    qword_2A982F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A98300;
  }
  return result;
}


// Address: 0x1c6f500 | Name: _Z16Class_getNamePtrPN3RBX11Constraints19PrismaticConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::PrismaticConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A98648;
  if ( !qword_2A98648 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A98648 = (RBX::Constraints::PrismaticConstraint *)result;
  }
  return result;
}


// Address: 0x1c6f840 | Name: _GLOBAL__sub_I_PrismaticConstraint.cpp
void __cdecl GLOBAL__sub_I_PrismaticConstraint_cpp()
{
  qword_2A982E0 = (__int64)boost::system::generic_category();
  qword_2A982E8 = (__int64)boost::system::generic_category();
  qword_2A982F0 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::PrismaticConstraint>)(&autoClassRegistrar_0);
}


