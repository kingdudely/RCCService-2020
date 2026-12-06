// Address: 0x1c6c100 | Name: _ZN3RBX11Constraints16MoveToConstraint23setReactionForceEnabledEb
void __fastcall RBX::Constraints::MoveToConstraint::setReactionForceEnabled(
        RBX::Constraints::MoveToConstraint *this,
        bool v)
{
  if ( this->reactionForceEnabled != v )
  {
    this->reactionForceEnabled = v;
    *(_WORD *)((char *)&this->achievePosition->RBX::Solver::Constraint + 35) = (!v << 9)
                                                                             | *(_WORD *)((char *)&this->achievePosition->RBX::Solver::Constraint
                                                                                        + 35)
                                                                             & 0xFDFF;
    RBX::Constraints::Constraint::createKernelJoint(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A97D70);
  }
}


// Address: 0x1c6c150 | Name: _ZN3RBX11Constraints16MoveToConstraint18setRigidityEnabledEb
void __fastcall RBX::Constraints::MoveToConstraint::setRigidityEnabled(
        RBX::Constraints::MoveToConstraint *this,
        bool value)
{
  if ( value != this->rigidityEnabled )
  {
    this->rigidityEnabled = value;
    *((_BYTE *)this->achievePosition + 116) = !value | *((_BYTE *)this->achievePosition + 116) & 0xFE;
    if ( stru_2AABD38.value )
      RBX::Constraints::Constraint::createKernelJoint(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A97DC8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A97F28);
    RBX::Instance::raisePropertyChanged(this, &stru_2A97ED0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A97E78);
  }
}


// Address: 0x1c6c1d0 | Name: _ZN3RBX11Constraints16MoveToConstraint22setApplyAtCenterOfMassEb
void __fastcall RBX::Constraints::MoveToConstraint::setApplyAtCenterOfMass(
        RBX::Constraints::MoveToConstraint *this,
        bool v)
{
  if ( this->applyAtCenterOfMass != v )
  {
    this->applyAtCenterOfMass = v;
    *((_BYTE *)this->achievePosition + 116) = (2 * v) | *((_BYTE *)this->achievePosition + 116) & 0xFD;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97E20);
  }
}


// Address: 0x1c6c210 | Name: _ZN3RBX11Constraints16MoveToConstraint11setMaxForceEf
void __fastcall RBX::Constraints::MoveToConstraint::setMaxForce(
        RBX::Constraints::MoveToConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->maxForce != v3 )
  {
    this->maxForce = v3;
    this->achievePosition->complianceMaxForce = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97E78);
  }
}


// Address: 0x1c6c250 | Name: _ZN3RBX11Constraints16MoveToConstraint14setMaxVelocityEf
void __fastcall RBX::Constraints::MoveToConstraint::setMaxVelocity(
        RBX::Constraints::MoveToConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 < 0.0 )
    v3 = 0.0;
  if ( this->maxVelocity != v3 )
  {
    this->maxVelocity = v3;
    this->achievePosition->complianceMaxVelocity = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97ED0);
  }
}


// Address: 0x1c6c290 | Name: _ZN3RBX11Constraints16MoveToConstraint17setResponsivenessEf
void __fastcall RBX::Constraints::MoveToConstraint::setResponsiveness(
        RBX::Constraints::MoveToConstraint *this,
        float a2,
        float value)
{
  float *v3; // rcx
  float *v4; // rax
  float v5; // eax
  RBX::Solver::ConstraintAchievePosition *achievePosition; // rcx
  float v7; // [rsp+0h] [rbp-Ch] BYREF
  int v8; // [rsp+4h] [rbp-8h] BYREF
  int v9; // [rsp+8h] [rbp-4h] BYREF

  v7 = a2;
  v9 = 1084227584;
  v3 = &v7;
  if ( a2 < 5.0 )
    v3 = (float *)&v9;
  v4 = (float *)&v8;
  if ( *v3 <= 200.0 )
    v4 = v3;
  v8 = 1128792064;
  v5 = *v4;
  v7 = v5;
  if ( this->responsiveness != v5 )
  {
    this->responsiveness = v5;
    achievePosition = this->achievePosition;
    achievePosition->complianceP = (float)(0.25 * v5) * v5;
    achievePosition->complianceD = v5;
    RBX::Instance::raisePropertyChanged(this, &stru_2A97F28);
  }
}


// Address: 0x1c6c330 | Name: _ZN3RBX11Constraints16MoveToConstraintC2Ev
void __fastcall RBX::Constraints::MoveToConstraint::MoveToConstraint(RBX::Constraints::MoveToConstraint *this)
{
  char *v1; // rbx
  float responsiveness; // xmm0_4
  char v3; // al
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_297A508;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A6C0,
                                           (__m128i)(unsigned __int64)&off_297A6D8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2979FE0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A198,
                                           (__m128i)(unsigned __int64)&off_297A1B0);
  *(_QWORD *)&this->maxForce = 0x7F800000461C4000LL;
  this->responsiveness = 10.0;
  *(_WORD *)&this->reactionForceEnabled = 0;
  this->applyAtCenterOfMass = 0;
  this->achievePosition = 0;
  ptr = 0;
  v4 = 26;
  strcpy(v5, "AlignPosition");
  v5[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  v1 = (char *)operator new(0x100u);
  RBX::Solver::ConstraintAchievePosition::ConstraintAchievePosition((RBX::Solver::ConstraintAchievePosition *)v1, 0, 0);
  this->achievePosition = (RBX::Solver::ConstraintAchievePosition *)v1;
  *((_DWORD *)v1 + 30) = LODWORD(this->maxForce);
  *((_DWORD *)v1 + 31) = LODWORD(this->maxVelocity);
  responsiveness = this->responsiveness;
  *((float *)v1 + 32) = (float)(0.25 * responsiveness) * responsiveness;
  *((float *)v1 + 33) = responsiveness;
  v3 = this->rigidityEnabled | v1[116] & 0xFC;
  *(_WORD *)(v1 + 35) = ((*(_WORD *)&this->reactionForceEnabled ^ 1) << 9) | *(_WORD *)(v1 + 35) & 0xFDFF;
  v1[116] = (v3 | (2 * this->applyAtCenterOfMass)) ^ 1;
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v1);
}


// Address: 0x1c6c520 | Name: _ZN3RBX11Constraints16MoveToConstraintD2Ev
void __fastcall RBX::Constraints::MoveToConstraint::~MoveToConstraint(RBX::Constraints::MoveToConstraint *this)
{
  RBX::Solver::ConstraintAchievePosition *achievePosition; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2979FE0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A198,
                                           (__m128i)(unsigned __int64)&off_297A1B0);
  achievePosition = this->achievePosition;
  if ( achievePosition )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAchievePosition *))achievePosition->_vptr$InteractingPair + 1))(achievePosition);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x1c6c570 | Name: _ZN3RBX11Constraints16MoveToConstraintD0Ev
void __fastcall RBX::Constraints::MoveToConstraint::~MoveToConstraint(RBX::Constraints::MoveToConstraint *this)
{
  RBX::Solver::ConstraintAchievePosition *achievePosition; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2979FE0;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_297A198,
                                           (__m128i)(unsigned __int64)&off_297A1B0);
  achievePosition = this->achievePosition;
  if ( achievePosition )
    (*((void (__fastcall **)(RBX::Solver::ConstraintAchievePosition *))achievePosition->_vptr$InteractingPair + 1))(achievePosition);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x1c6c5d0 | Name: _ZNK3RBX11Constraints16MoveToConstraint24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Constraints::MoveToConstraint::isPropertyHiddenInStudio(
        const RBX::Constraints::MoveToConstraint *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Name *category; // rdi
  unsigned __int64 v3; // rax

  if ( !this->rigidityEnabled )
    return 0;
  category = p->category;
  v3 = *(unsigned __int8 *)category;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)category + 1) != 10 )
      return 0;
  }
  else if ( v3 >> 1 != 10 )
  {
    return 0;
  }
  return !(unsigned int)std::string::compare(category, 0, -1, "Compliance", 10);
}


// Address: 0x1c6c630 | Name: _ZN3RBX11Constraints16MoveToConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::MoveToConstraint::updateSolverConstraints(
        RBX::Constraints::MoveToConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ConstraintAchievePosition *v4; // rbx
  RBX::Attachment *Attachment1; // rax
  RBX::Solver::ConstraintAchievePosition *achievePosition; // rbx
  RBX::Vector3 v7; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    achievePosition = this->achievePosition;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&achievePosition->pivotB.x, v2);
    achievePosition->pivotB.z = PivotInPart.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->achievePosition;
    v7 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v7.x);
    v2.m128_i32[1] = LODWORD(v7.y);
    _mm_storel_ps((double *)&v4->pivotA.x, v2);
    v4->pivotA.z = v7.z;
  }
}


// Address: 0x1c6c690 | Name: _ZN3RBX11Constraints16MoveToConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::MoveToConstraint::processWidget(
        RBX::Constraints::MoveToConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm0
  float v8; // xmm1_4
  RBX::Constraints::WidgetContext::Pass pass; // eax
  const char *v10; // rbp
  __m128 v11; // xmm0
  float v12; // xmm2_4
  __m128 v13; // xmm0
  float maxVelocity; // ecx
  float *v15; // rax
  const G3D::Color3 *v16; // rax
  __int64 v17; // rcx
  float maxForce; // ecx
  float *v19; // rax
  float responsiveness; // ecx
  float *v21; // rax
  const char *v22; // rcx
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm2_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm2
  float v33; // xmm3_4
  __m128 v34; // xmm0
  float v35; // xmm2_4
  __m128 scale_low; // xmm2
  __m128 v37; // xmm3
  __m128 v38; // xmm2
  float v39; // xmm1_4
  float v40; // xmm1_4
  RBX::Vector3 v41; // [rsp+0h] [rbp-A8h] BYREF
  G3D::Vector3 direction; // [rsp+10h] [rbp-98h] BYREF
  float z; // [rsp+1Ch] [rbp-8Ch]
  RBX::Vector3 p1; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3 p0; // [rsp+30h] [rbp-78h] BYREF
  RBX::Color3 color; // [rsp+40h] [rbp-68h] BYREF
  __m128 v47; // [rsp+50h] [rbp-58h]
  $5B824D60E7823C6EA2AC6DBEFC1A6F7D v48; // [rsp+68h] [rbp-40h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v50; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12
  RBX::Vector3 v52; // 0:kr34_12.12
  RBX::Vector3 v53; // 0:kr40_12.12
  RBX::Vector3 v54; // 0:kr54_12.12

  v48.a0 = a0;
  v48.a1 = a1;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v47 = v4;
  z = PivotInWorld.z;
  _mm_storel_ps((double *)&p0.x, v4);
  p0.z = PivotInWorld.z;
  v50 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v50.x);
  v4.m128_i32[1] = LODWORD(v50.y);
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v50.z;
  v7 = _mm_sub_ps(v4, v47);
  v8 = v50.z - z;
  _mm_storel_ps((double *)&direction.x, v7);
  direction.z = v8;
  if ( !this->reactionForceEnabled )
  {
    pass = context->pass;
    if ( pass != RBX::Constraints::WidgetContext::Pass::RayCasting )
      goto LABEL_5;
    z = v8;
    v47 = v7;
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::Warning,
      (const char *)&stru_41415F.primitive.px + 5,
      (const char *)&stru_41415F.replicationRootPart.px + 4);
    v7 = v47;
    v8 = z;
  }
  pass = context->pass;
LABEL_5:
  if ( this->rigidityEnabled )
  {
    if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      v10 = "true";
      z = v8;
      v47 = v7;
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Rigidity Enabled",
        "true");
      v7 = v47;
      v8 = z;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        if ( !this->reactionForceEnabled )
          v10 = "false";
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Reaction Force Enabled",
          v10);
        v7 = v47;
        v8 = z;
      }
    }
    v11 = _mm_mul_ps(v7, v7);
    v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0];
    v13 = 0;
    if ( fsqrt((float)(v8 * v8) + v12) <= (float)((float)(context->configs.scale * 0.15000001) * 0.1) )
    {
      AxisInWorld = RBX::Attachment::getAxisInWorld(a0);
      v13.m128_i32[0] = LODWORD(AxisInWorld.x);
      v13.m128_i32[1] = LODWORD(AxisInWorld.y);
      _mm_storel_ps((double *)&v41.x, v13);
      v41.z = AxisInWorld.z;
      if ( !this->reactionForceEnabled )
      {
        v52 = RBX::Constraints::MoveToConstraint::processWidget(RBX::Constraints::WidgetContext &,RBX::Attachment *,RBX::Attachment *)::$_0::operator()(
                (const const struct __cppobj {RBX::Attachment *a0;RBX::Attachment *a1;} *)&v48,
                &v41);
        v13.m128_i32[0] = LODWORD(v52.x);
        v13.m128_i32[1] = LODWORD(v52.y);
        _mm_storel_ps((double *)&v41.x, v13);
        v41.z = v52.z;
      }
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "Since Rigidity is enabled, the constraint will maintain the two attachments in the same location. ");
      v16 = G3D::Color3::green();
      v17 = *(_QWORD *)&v16->r;
      *(float *)&v16 = v16->b;
      *(_QWORD *)&color.r = v17;
      LODWORD(color.b) = (_DWORD)v16;
      RBX::Constraints::WidgetContext::positionalArrows(context, &p0, &p1, &v41, &color, this->reactionForceEnabled);
    }
    else
    {
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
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
            "Attachments are not at the same location.",
            "Since Rigidity is enabled, the constraint will snap the two attachments together on run. This can cause inst"
            "abilities for complex mechanisms.");
      }
      RBX::Constraints::WidgetContext::positionalErrorAxis(context, &p0, &p1, 1, this->reactionForceEnabled);
    }
  }
  else
  {
    if ( pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Description,
        "Widget Description",
        "Aligning Force");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Note,
          (const char *)&uri_string,
          "AlignPosition will try to bring the two attachments into the same location. ");
        if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
        {
          maxVelocity = this->maxVelocity;
          v15 = *(float **)&context[3].pass;
          *(_QWORD *)&context[3].onTop = v15;
          v41.x = maxVelocity;
          if ( *(float **)&context[3].intensity == v15 )
          {
            std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v41.x);
          }
          else
          {
            *v15 = maxVelocity;
            *(_QWORD *)&context[3].onTop = v15 + 1;
          }
          RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::OtherParams,
            "Max Velocity",
            "%.2f studs/s",
            (const std::vector<float> *)&context[3].pass);
          if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
          {
            maxForce = this->maxForce;
            v19 = *(float **)&context[3].pass;
            *(_QWORD *)&context[3].onTop = v19;
            v41.x = maxForce;
            if ( *(float **)&context[3].intensity == v19 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v41.x);
            }
            else
            {
              *v19 = maxForce;
              *(_QWORD *)&context[3].onTop = v19 + 1;
            }
            RBX::HoverTooltipData::add(
              (RBX::HoverTooltipData *)&context[2].onTop,
              RBX::TooltipType::OtherParams,
              "Max Force",
              "%.2f",
              (const std::vector<float> *)&context[3].pass);
            if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
            {
              responsiveness = this->responsiveness;
              v21 = *(float **)&context[3].pass;
              *(_QWORD *)&context[3].onTop = v21;
              v41.x = responsiveness;
              if ( *(float **)&context[3].intensity == v21 )
              {
                std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &v41.x);
              }
              else
              {
                *v21 = responsiveness;
                *(_QWORD *)&context[3].onTop = v21 + 1;
              }
              RBX::HoverTooltipData::add(
                (RBX::HoverTooltipData *)&context[2].onTop,
                RBX::TooltipType::OtherParams,
                "Responsiveness",
                "%.2f",
                (const std::vector<float> *)&context[3].pass);
              if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
              {
                RBX::HoverTooltipData::add(
                  (RBX::HoverTooltipData *)&context[2].onTop,
                  RBX::TooltipType::OtherParams,
                  "Rigidity Enabled",
                  "false");
                if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
                {
                  v22 = "true";
                  if ( !this->reactionForceEnabled )
                    v22 = "false";
                  RBX::HoverTooltipData::add(
                    (RBX::HoverTooltipData *)&context[2].onTop,
                    RBX::TooltipType::OtherParams,
                    "Reaction Force Enabled",
                    v22);
                }
              }
            }
          }
        }
      }
    }
    RBX::Constraints::WidgetContext::forceAxisShaft(context, &p0, &p1);
    v23 = _mm_mul_ps((__m128)*(unsigned __int64 *)&direction.y, (__m128)*(unsigned __int64 *)&direction.y);
    v24 = 0;
    v24.m128_f32[0] = fsqrt(
                        _mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                      + (float)((float)(direction.x * direction.x) + v23.m128_f32[0]));
    v25 = context->configs.scale * 0.15000001;
    if ( v24.m128_f32[0] <= (float)(4.0 * v25) )
    {
      v29 = v25 * 0.0099999998;
      if ( v24.m128_f32[0] <= v29 )
      {
        v53 = RBX::Attachment::getAxisInWorld(a0);
        v24.m128_i32[0] = LODWORD(v53.x);
        v24.m128_i32[1] = LODWORD(v53.y);
        v40 = v53.z;
        _mm_storel_ps((double *)&direction.x, v24);
        direction.z = v53.z;
        if ( this->reactionForceEnabled
          || (v54 = RBX::Constraints::MoveToConstraint::processWidget(RBX::Constraints::WidgetContext &,RBX::Attachment *,RBX::Attachment *)::$_0::operator()(
                      (const const struct __cppobj {RBX::Attachment *a0;RBX::Attachment *a1;} *)&v48,
                      &direction),
              v24.m128_i32[0] = LODWORD(v54.x),
              v24.m128_i32[1] = LODWORD(v54.y),
              v40 = v54.z,
              _mm_storel_ps((double *)&direction.x, v24),
              direction.z = v54.z,
              this->reactionForceEnabled) )
        {
          scale_low = (__m128)LODWORD(context->configs.scale);
          scale_low.m128_f32[0] = scale_low.m128_f32[0] * 0.30000001;
          v37 = _mm_mul_ps(_mm_shuffle_ps(scale_low, scale_low, 224), v24);
          scale_low.m128_f32[0] = (float)(scale_low.m128_f32[0] * v40) + p1.z;
          _mm_storel_ps((double *)&v41.x, _mm_add_ps((__m128)*(unsigned __int64 *)&p1.x, v37));
          LODWORD(v41.z) = scale_low.m128_i32[0];
          _mm_storel_ps((double *)&color.r, _mm_xor_ps(v24, *(__m128 *)&stru_3E4970.x));
          color.b = -v40;
          RBX::Constraints::WidgetContext::forceAxisArrowHeadSummitBased(context, &v41, (const RBX::Vector3 *)&color);
          v24 = (__m128)*(unsigned __int64 *)&direction.x;
          v40 = direction.z;
        }
        v38 = (__m128)LODWORD(context->configs.scale);
        v38.m128_f32[0] = v38.m128_f32[0] * 0.30000001;
        v39 = p0.z - (float)(v38.m128_f32[0] * v40);
        _mm_storel_ps(
          (double *)&v41.x,
          _mm_sub_ps((__m128)*(unsigned __int64 *)&p0.x, _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v24)));
        v41.z = v39;
      }
      else
      {
        G3D::Vector3::unitize(&direction, v29);
        if ( this->reactionForceEnabled )
        {
          v30 = (__m128)LODWORD(context->configs.scale);
          v30.m128_f32[0] = v30.m128_f32[0] * 0.30000001;
          v31 = (__m128)*(unsigned __int64 *)&direction.x;
          v32 = _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), (__m128)*(unsigned __int64 *)&direction.x);
          v33 = direction.z;
          v30.m128_f32[0] = (float)(v30.m128_f32[0] * direction.z) + p1.z;
          _mm_storel_ps((double *)&v41.x, _mm_add_ps((__m128)*(unsigned __int64 *)&p1.x, v32));
          LODWORD(v41.z) = v30.m128_i32[0];
          _mm_storel_ps((double *)&color.r, _mm_xor_ps(v31, *(__m128 *)&stru_3E4970.x));
          color.b = -v33;
          RBX::Constraints::WidgetContext::forceAxisArrowHeadSummitBased(context, &v41, (const RBX::Vector3 *)&color);
        }
        v34 = (__m128)LODWORD(context->configs.scale);
        v34.m128_f32[0] = v34.m128_f32[0] * 0.30000001;
        v35 = p0.z - (float)(v34.m128_f32[0] * direction.z);
        _mm_storel_ps(
          (double *)&v41.x,
          _mm_sub_ps(
            (__m128)*(unsigned __int64 *)&p0.x,
            _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), (__m128)*(unsigned __int64 *)&direction.x)));
        v41.z = v35;
      }
      RBX::Constraints::WidgetContext::forceAxisArrowHeadSummitBased(context, &v41, &direction);
    }
    else
    {
      G3D::Vector3::unitize(&direction, v25);
      if ( this->reactionForceEnabled )
      {
        v26 = (float)((float)(p1.z - p0.z) * 0.66666669) + p0.z;
        _mm_storel_ps(
          (double *)&v41.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_sub_ps((__m128)*(unsigned __int64 *)&p1.x, (__m128)*(unsigned __int64 *)&p0.x),
              (__m128)xmmword_3E9330),
            (__m128)*(unsigned __int64 *)&p0.x));
        v41.z = v26;
        v27 = -direction.z;
        _mm_storel_ps(
          (double *)&color.r,
          _mm_xor_ps((__m128)*(unsigned __int64 *)&direction.x, *(__m128 *)&stru_3E4970.x));
        color.b = v27;
        RBX::Constraints::WidgetContext::forceAxisArrowHead(context, &v41, (const RBX::Vector3 *)&color);
      }
      v28 = (float)((float)(p1.z - p0.z) * 0.33333334) + p0.z;
      _mm_storel_ps(
        (double *)&v41.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_sub_ps((__m128)*(unsigned __int64 *)&p1.x, (__m128)*(unsigned __int64 *)&p0.x),
            (__m128)xmmword_3E4E10),
          (__m128)*(unsigned __int64 *)&p0.x));
      v41.z = v28;
      RBX::Constraints::WidgetContext::forceAxisArrowHead(context, &v41, &direction);
    }
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
}


// Address: 0x1c6cde0 | Name: _ZZN3RBX11Constraints16MoveToConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_ENK3$_0clERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Constraints::MoveToConstraint::processWidget(RBX::Constraints::WidgetContext &,RBX::Attachment *,RBX::Attachment *)::$_0::operator()(
        const const struct __cppobj {RBX::Attachment *a0;RBX::Attachment *a1;} *this,
        const RBX::Vector3 *defaultAxis)
{
  __m128 v2; // xmm0
  const RBX::PartInstance *parent; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PartInstance *v6; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r13
  RBX::Reflection::ClassDescriptor *v8; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v10; // rax
  __m128 v11; // xmm1
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  const RBX::CoordinateFrame *v16; // rax
  __m128 v17; // xmm1
  float v18; // xmm0_4
  float v19; // xmm2_4
  G3D::Vector3 v20; // [rsp+0h] [rbp-68h] BYREF
  float z; // [rsp+Ch] [rbp-5Ch]
  G3D::Vector3 v22; // [rsp+10h] [rbp-58h] BYREF
  __m128 v23; // [rsp+20h] [rbp-48h]
  RBX::Vector3 v24; // 0:kr00_12.12
  RBX::Vector3 PivotInWorld; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  parent = (const RBX::PartInstance *)this->a0->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      parent = 0;
  }
  else
  {
    parent = 0;
  }
  v6 = (const RBX::PartInstance *)this->a1->parent;
  if ( v6 )
  {
    v7 = v6->descriptor;
    v8 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8 + 364) )
      v6 = 0;
    if ( parent && v6 )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v6);
      v10 = RBX::PartInstance::getCoordinateFrame(parent);
      v11.m128_f32[0] = CoordinateFrame->translation.z - v10->translation.z;
      _mm_storel_ps(
        (double *)&v20.x,
        _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
          (__m128)*(unsigned __int64 *)&v10->translation.x));
      LODWORD(v20.z) = v11.m128_i32[0];
      goto LABEL_16;
    }
    if ( !parent )
    {
      if ( v6 )
      {
        PivotInWorld = RBX::Attachment::getPivotInWorld(this->a1);
        v2.m128_i32[0] = LODWORD(PivotInWorld.x);
        v2.m128_i32[1] = LODWORD(PivotInWorld.y);
        v23 = v2;
        z = PivotInWorld.z;
        v16 = RBX::PartInstance::getCoordinateFrame(v6);
        v17 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)&v16->translation.x);
        v18 = PivotInWorld.z - v16->translation.z;
        _mm_storel_ps((double *)&v22.x, v17);
        v22.z = v18;
        if ( G3D::Vector3::unitize(&v22, v17.m128_f32[0]) > 0.0099999998 )
        {
          v19 = -v22.z;
          _mm_storel_ps((double *)&v20.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v22.x, *(__m128 *)&stru_3E4970.x));
          v20.z = v19;
          goto LABEL_18;
        }
      }
      goto LABEL_17;
    }
  }
  else if ( !parent )
  {
    goto LABEL_17;
  }
  v24 = RBX::Attachment::getPivotInWorld(this->a0);
  v2.m128_i32[0] = LODWORD(v24.x);
  v2.m128_i32[1] = LODWORD(v24.y);
  v23 = v2;
  z = v24.z;
  v12 = RBX::PartInstance::getCoordinateFrame(parent);
  v11 = _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)&v12->translation.x);
  v13 = v24.z - v12->translation.z;
  _mm_storel_ps((double *)&v20.x, v11);
  v20.z = v13;
LABEL_16:
  if ( G3D::Vector3::unitize(&v20, v11.m128_f32[0]) <= 0.0099999998 )
LABEL_17:
    v20 = *defaultAxis;
LABEL_18:
  *(_QWORD *)&result.x = *(_QWORD *)&v20.x;
  result.z = v20.z;
  return result;
}


// Address: 0x1c6cfc0 | Name: _ZN3RBX11Constraints16MoveToConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::MoveToConstraint::render3dGameAdorn(
        RBX::Constraints::MoveToConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  ;
}


// Address: 0x1c6cfd0 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints16MoveToConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::MoveToConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A97F80;
  if ( !qword_2A97F80 )
  {
    if ( !(_BYTE)byte_2A982C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A982C8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A97F88,
          DescriptorPtr,
          "AlignPosition",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A982C0._vptr$ICreator = (int (**)(void))&off_297A238;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A97F90, &stru_2A982C0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::MoveToConstraint,true>::~ClassRegistrar,
          &unk_2A97F88,
          &dso_handle);
        __cxa_guard_release(&byte_2A982C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A97F88;
    qword_2A97F80 = (RBX::Reflection::ClassDescriptor *)&unk_2A97F88;
  }
  return result;
}


// Address: 0x1c6d130 | Name: _Z16Class_getNamePtrPN3RBX11Constraints16MoveToConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::MoveToConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A982D0;
  if ( !qword_2A982D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A982D0 = (RBX::Constraints::MoveToConstraint *)result;
  }
  return result;
}


// Address: 0x1c6db00 | Name: _GLOBAL__sub_I_MoveToConstraint.cpp
void __cdecl GLOBAL__sub_I_MoveToConstraint_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+38h] [rbp-40h]

  qword_2A97D58 = (__int64)boost::system::generic_category();
  qword_2A97D60 = (__int64)boost::system::generic_category();
  qword_2A97D68 = (__int64)boost::system::system_category();
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flags.flags = v6;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setReactionForceEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool>::PropDescriptor<bool (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool> *)&stru_2A97D70,
    "ReactionForceEnabled",
    "AlignPosition",
    RBX::Constraints::MoveToConstraint::getReactionForceEnabled,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A97D70,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsa.flags = v6;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setRigidityEnabled;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool>::PropDescriptor<bool (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool> *)&stru_2A97DC8,
    "RigidityEnabled",
    "AlignPosition",
    RBX::Constraints::MoveToConstraint::getRigidityEnabled,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A97DC8,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsb.flags = v6;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setApplyAtCenterOfMass;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool>::PropDescriptor<bool (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,bool> *)&stru_2A97E20,
    "ApplyAtCenterOfMass",
    "AlignPosition",
    RBX::Constraints::MoveToConstraint::getApplyAtCenterOfMass,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A97E20,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsc.flags = v6;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setMaxForce;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float>::PropDescriptor<float (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float> *)&stru_2A97E78,
    "MaxForce",
    "Compliance",
    RBX::Constraints::MoveToConstraint::getMaxForce,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97E78,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsd.flags = v6;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setMaxVelocity;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float>::PropDescriptor<float (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float> *)&stru_2A97ED0,
    "MaxVelocity",
    "Compliance",
    RBX::Constraints::MoveToConstraint::getMaxVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97ED0,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagse.flags = v6;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::MoveToConstraint::setResponsiveness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float>::PropDescriptor<float (RBX::Constraints::MoveToConstraint::*)(void)const,void (RBX::Constraints::MoveToConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::MoveToConstraint,float> *)&stru_2A97F28,
    "Responsiveness",
    "Compliance",
    RBX::Constraints::MoveToConstraint::getResponsiveness,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A97F28,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Constraints::MoveToConstraint>)(&autoClassRegistrar_0);
}


