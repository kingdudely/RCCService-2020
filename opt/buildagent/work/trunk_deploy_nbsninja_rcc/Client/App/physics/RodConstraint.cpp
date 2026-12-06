// Address: 0x16effd0 | Name: _ZN3RBX11Constraints13RodConstraint9setLengthEf
void __fastcall RBX::Constraints::RodConstraint::setLength(
        RBX::Constraints::RodConstraint *this,
        __m128i a2,
        float value)
{
  int v3; // ecx
  float v4; // eax

  v3 = _mm_cvtsi128_si32(a2);
  v4 = 0.2;
  if ( *(float *)a2.m128i_i32 >= 0.2 )
    v4 = *(float *)&v3;
  if ( this->length != v4 )
  {
    this->length = v4;
    this->distanceConstraint->distance = v4;
    RBX::Instance::raisePropertyChanged(this, &stru_2A372A8);
  }
}


// Address: 0x16f0020 | Name: _ZN3RBX11Constraints13RodConstraint12setThicknessEf
void __fastcall RBX::Constraints::RodConstraint::setThickness(
        RBX::Constraints::RodConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A37300);
  }
}


// Address: 0x16f0060 | Name: _ZNK3RBX11Constraints13RodConstraint18getCurrentDistanceEv
float __fastcall RBX::Constraints::RodConstraint::getCurrentDistance(const RBX::Constraints::RodConstraint *this)
{
  __m128 v1; // xmm0
  RBX::Attachment *Attachment0; // r14
  RBX::Attachment *Attachment1; // rbx
  float v4; // xmm3_4
  __m128 v6; // [rsp+10h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v8; // 0:kr14_12.12

  if ( this->isValid )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
    v1.m128_i32[0] = LODWORD(PivotInWorld.x);
    v1.m128_i32[1] = LODWORD(PivotInWorld.y);
    v6 = v1;
    v8 = RBX::Attachment::getPivotInWorld(Attachment1);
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


// Address: 0x16f00f0 | Name: _ZN3RBX11Constraints13RodConstraintC2Ev
void __fastcall RBX::Constraints::RodConstraint::RodConstraint(RBX::Constraints::RodConstraint *this)
{
  char *v1; // rbx
  bool value; // bp
  __m128i *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D3CD8;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D3E90,
                                           (__m128i)(unsigned __int64)&off_28D3EA8);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28D3870;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D3A28,
                                           (__m128i)(unsigned __int64)&off_28D3A40);
  *(_QWORD *)&this->length = 0x3DCCCCCD40A00000LL;
  this->distanceConstraint = 0;
  ptr = 0;
  v4 = 26;
  strcpy(v5, "RodConstraint");
  v5[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->color.number = RBX::BrickColor::Number::brick_26;
  v1 = (char *)operator new(0x60u);
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = &off_28D2570;
  *((_WORD *)v1 + 16) = 1;
  v1[34] = 1;
  *(_WORD *)(v1 + 35) = 6;
  *((_QWORD *)v1 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v1 + 6) = 0;
    v1[33] = 1;
  }
  v3 = (__m128i *)operator new[](0x48u);
  *v3 = 0;
  v3[1] = _mm_load_si128((const __m128i *)&xmmword_3E95E0);
  v3[3] = 0;
  v3[2] = 0;
  v3[4].m128i_i64[0] = 0;
  if ( value )
    *v3 = 0;
  *((_QWORD *)v1 + 5) = v3;
  *(_QWORD *)v1 = &off_28D27A8;
  *(_OWORD *)(v1 + 56) = 0;
  *((_QWORD *)v1 + 9) = 0;
  *(_QWORD *)(v1 + 84) = 1065353216;
  *((_DWORD *)v1 + 23) = 0;
  v3[1].m128i_i32[2] = 1065353216;
  v3[1].m128i_i32[0] = 1065353216;
  this->distanceConstraint = (RBX::Solver::ConstraintFixedDistance *)v1;
  *((_DWORD *)v1 + 20) = LODWORD(this->length);
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v1);
}


// Address: 0x16f0320 | Name: _ZN3RBX11Constraints13RodConstraintD2Ev
void __fastcall RBX::Constraints::RodConstraint::~RodConstraint(RBX::Constraints::RodConstraint *this)
{
  RBX::Solver::ConstraintFixedDistance *distanceConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D3870;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D3A28,
                                           (__m128i)(unsigned __int64)&off_28D3A40);
  distanceConstraint = this->distanceConstraint;
  if ( distanceConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintFixedDistance *))distanceConstraint->_vptr$InteractingPair + 1))(distanceConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x16f0370 | Name: _ZN3RBX11Constraints13RodConstraintD0Ev
void __fastcall RBX::Constraints::RodConstraint::~RodConstraint(RBX::Constraints::RodConstraint *this)
{
  RBX::Solver::ConstraintFixedDistance *distanceConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D3870;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D3A28,
                                           (__m128i)(unsigned __int64)&off_28D3A40);
  distanceConstraint = this->distanceConstraint;
  if ( distanceConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintFixedDistance *))distanceConstraint->_vptr$InteractingPair + 1))(distanceConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x16f03d0 | Name: _ZN3RBX11Constraints13RodConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::RodConstraint::updateSolverConstraints(
        RBX::Constraints::RodConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ConstraintFixedDistance *v4; // rbx
  RBX::Attachment *Attachment1; // rax
  RBX::Solver::ConstraintFixedDistance *distanceConstraint; // rbx
  RBX::Vector3 v7; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    distanceConstraint = this->distanceConstraint;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&distanceConstraint->pointB.x, v2);
    distanceConstraint->pointB.z = PivotInPart.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->distanceConstraint;
    v7 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v7.x);
    v2.m128_i32[1] = LODWORD(v7.y);
    _mm_storel_ps((double *)&v4->pointA.x, v2);
    v4->pointA.z = v7.z;
  }
}


// Address: 0x16f0430 | Name: _ZNK3RBX11Constraints13RodConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::RodConstraint::snapAttachment0(
        const RBX::Constraints::RodConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v9; // rax
  RBX::Attachment *v10; // rax
  __m128 v11; // xmm1
  RBX::Attachment *Attachment1; // rax
  __m128 v13; // xmm6
  float v14; // xmm5_4
  float v15; // xmm2_4
  __m128 v16; // xmm3
  __m128 v17; // xmm3
  __m128 length_low; // xmm2
  __m128 v19; // xmm6
  float v20; // xmm4_4
  float v21; // xmm3_4
  __m128 v22; // xmm4
  __m128 v23; // [rsp+0h] [rbp-58h]
  __m128 v24; // [rsp+10h] [rbp-48h]
  float v25; // [rsp+20h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 PivotInWorld; // 0:kr20_12.12
  RBX::Vector3 v29; // 0:kr34_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  AxisInWorld = RBX::Attachment::getAxisInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(AxisInWorld.x);
  v4.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&a0->x, v4);
  a0->z = AxisInWorld.z;
  v9 = RBX::Constraints::Constraint::getAttachment0(this);
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(v9);
  v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v4.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&a1->x, v4);
  a1->z = SecondaryAxisInWorld.z;
  v10 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(v10);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v5.m128_i32[0] = LODWORD(PivotInWorld.z);
  v23 = v4;
  v24 = v5;
  v11 = _mm_shuffle_ps(v4, v4, 229);
  v25 = v11.m128_f32[0];
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  v29 = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(v29.x);
  v4.m128_i32[1] = LODWORD(v29.y);
  v11.m128_i32[0] = LODWORD(v29.z);
  v13 = v23;
  v14 = v24.m128_f32[0];
  v15 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v16 = _mm_sub_ps(_mm_unpacklo_ps(v11, v4), _mm_unpacklo_ps(v24, v23));
  v17 = _mm_mul_ps(v16, v16);
  if ( fsqrt(
         (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)((float)(v15 - v25) * (float)(v15 - v25)))
       + v17.m128_f32[0]) >= 0.0099999998 )
  {
    length_low = (__m128)LODWORD(this->length);
    v19 = _mm_sub_ps(v23, v4);
    v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
    v21 = fsqrt(
            (float)((float)(v24.m128_f32[0] - v29.z) * (float)(v24.m128_f32[0] - v29.z))
          + (float)((float)(v20 * v20) + (float)(v19.m128_f32[0] * v19.m128_f32[0])));
    v22 = (__m128)0x3F800000u;
    v22.m128_f32[0] = 1.0 / v21;
    v14 = (float)((float)((float)(v24.m128_f32[0] - v29.z) * (float)(1.0 / v21)) * length_low.m128_f32[0]) + v29.z;
    v13 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(length_low, length_low, 224), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v19)),
            v4);
  }
  _mm_storel_ps((double *)&p->x, v13);
  p->z = v14;
}


// Address: 0x16f0580 | Name: _ZNK3RBX11Constraints13RodConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::RodConstraint::snapAttachment1(
        const RBX::Constraints::RodConstraint *this,
        RBX::Vector3 *p,
        RBX::Vector3 *a0,
        RBX::Vector3 *a1)
{
  __m128 v4; // xmm0
  RBX::Attachment *Attachment1; // rax
  RBX::Attachment *v8; // rax
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *v10; // rax
  __m128 v11; // xmm3
  float v12; // xmm2_4
  __m128 v13; // xmm4
  float v14; // xmm4_4
  __m128 length_low; // xmm0
  __m128 v16; // xmm1
  float v17; // xmm7_4
  float z; // xmm1_4
  __m128 v19; // [rsp+10h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 PivotInWorld; // 0:kr20_12.12
  RBX::Vector3 v23; // 0:kr34_12.12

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
  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v19 = v4;
  v10 = RBX::Constraints::Constraint::getAttachment1(this);
  v23 = RBX::Attachment::getPivotInWorld(v10);
  v4.m128_i32[0] = LODWORD(v23.x);
  v4.m128_i32[1] = LODWORD(v23.y);
  z = v23.z;
  v11 = _mm_sub_ps(v4, v19);
  v12 = v23.z - PivotInWorld.z;
  v13 = _mm_mul_ps(v11, v11);
  v14 = fsqrt((float)(v12 * v12) + (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]));
  if ( v14 >= 0.0099999998 )
  {
    length_low = (__m128)LODWORD(this->length);
    v16 = (__m128)0x3F800000u;
    v16.m128_f32[0] = 1.0 / v14;
    v17 = PivotInWorld.z + (float)((float)(v12 * (float)(1.0 / v14)) * length_low.m128_f32[0]);
    v4 = _mm_add_ps(
           v19,
           _mm_mul_ps(_mm_shuffle_ps(length_low, length_low, 224), _mm_mul_ps(v11, _mm_shuffle_ps(v16, v16, 224))));
    z = v17;
  }
  _mm_storel_ps((double *)&p->x, v4);
  p->z = z;
}


// Address: 0x16f0690 | Name: _ZNK3RBX11Constraints13RodConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::RodConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::RodConstraint *this,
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
  float v13; // [rsp+Ch] [rbp-9Ch]
  RBX::Vector3 fromVec; // [rsp+10h] [rbp-98h] BYREF
  G3D::Vector3 toVec; // [rsp+20h] [rbp-88h] BYREF
  __m128 v16; // [rsp+30h] [rbp-78h]
  __m128 v17; // [rsp+40h] [rbp-68h]
  RBX::Matrix3 v18; // [rsp+58h] [rbp-50h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v20; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(PivotInWorld.x);
  v3.m128_i32[1] = LODWORD(PivotInWorld.y);
  v16 = v3;
  v20 = RBX::Attachment::getPivotInWorld(Attachment1);
  v3.m128_i32[0] = LODWORD(v20.x);
  v3.m128_i32[1] = LODWORD(v20.y);
  v7 = v3;
  v8 = _mm_sub_ps(v3, v16);
  _mm_storel_ps((double *)&toVec.x, v8);
  toVec.z = v20.z - PivotInWorld.z;
  v9 = _mm_mul_ps(v8, v8);
  v10 = fsqrt((float)(toVec.z * toVec.z) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]));
  if ( v10 <= 0.000099999997 )
    return 0;
  v13 = v10;
  v17 = v7;
  G3D::Vector3::unitize(&toVec, v20.z);
  _mm_storel_ps((double *)&fromVec.x, (__m128)0x3F800000u);
  fromVec.z = 0.0;
  RBX::Math::fromVectorToVectorRotationImproved(&v18, &fromVec, &toVec);
  cframe->rotation.elt[2][2] = v18.elt[2][2];
  v11 = *(_OWORD *)&v18.elt[0][0];
  *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v18.elt[1][1];
  *(_OWORD *)&cframe->rotation.elt[0][0] = v11;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_mul_ps(_mm_add_ps(v16, v17), *(__m128 *)&stru_3EB1B0.x));
  cframe->translation.z = (float)(PivotInWorld.z + v20.z) * 0.5;
  *(float *)&v11 = this->thickness;
  extent->x = v13 + *(float *)&v11;
  LODWORD(extent->y) = v11;
  LODWORD(extent->z) = v11;
  return 1;
}


// Address: 0x16f0800 | Name: _ZN3RBX11Constraints13RodConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::RodConstraint::processWidget(
        RBX::Constraints::RodConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  bool showDetails; // bp
  __int128 v7; // xmm0
  _DWORD *v8; // rax
  float *p_length; // rbx
  float length; // ecx
  float *v11; // rax
  __m128 v12; // xmm2
  __m128 v13; // xmm2
  float v14; // xmm1_4
  bool v15; // zf
  float v16; // xmm2_4
  const G3D::Color3 *v17; // rax
  __int64 v18; // rcx
  float b; // eax
  float radius; // [rsp+Ch] [rbp-9Ch]
  RBX::Vector3 __x; // [rsp+10h] [rbp-98h] BYREF
  G3D::Vector3 v22; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3 p1; // [rsp+30h] [rbp-78h] BYREF
  RBX::Vector3 p0; // [rsp+40h] [rbp-68h] BYREF
  __m128 v25; // [rsp+50h] [rbp-58h]
  __m128 v26; // [rsp+60h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v28; // 0:kr14_12.12

  showDetails = context->showDetails;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v25 = v4;
  _mm_storel_ps((double *)&p0.x, v4);
  p0.z = PivotInWorld.z;
  v28 = RBX::Attachment::getPivotInWorld(a1);
  v4.m128_i32[0] = LODWORD(v28.x);
  v4.m128_i32[1] = LODWORD(v28.y);
  _mm_storel_ps((double *)&p1.x, v4);
  p1.z = v28.z;
  _mm_storel_ps((double *)&v22.x, _mm_sub_ps(v4, v25));
  v22.z = v28.z - PivotInWorld.z;
  v7 = 0;
  *(float *)&v7 = G3D::Vector3::unitize(&v22, v28.z - PivotInWorld.z);
  if ( *(float *)&v7 > 0.1 )
  {
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting
      && (RBX::HoverTooltipData::add(
            (RBX::HoverTooltipData *)&context[2].onTop,
            RBX::TooltipType::Note,
            (const char *)&uri_string,
            "A RodConstraint constrains two Attachments to remain separated by the value specified by Length. While the a"
            "ttachments remain at a set distance from one another they can both rotate freely."),
          v7 = (unsigned int)v7,
          context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting) )
    {
      v8 = *(_DWORD **)&context[3].pass;
      *(_QWORD *)&context[3].onTop = v8;
      LODWORD(__x.x) = v7;
      if ( *(_DWORD **)&context[3].intensity == v8 )
      {
        std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.x);
      }
      else
      {
        *v8 = v7;
        *(_QWORD *)&context[3].onTop = v8 + 1;
      }
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::OtherParams,
        "Current Distance",
        "%.2f studs",
        (const std::vector<float> *)&context[3].pass);
      p_length = &this->length;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        length = this->length;
        v11 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v11;
        __x.x = length;
        if ( *(float **)&context[3].intensity == v11 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &__x.x);
        }
        else
        {
          *v11 = length;
          *(_QWORD *)&context[3].onTop = v11 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Length",
          "%.2f studs",
          (const std::vector<float> *)&context[3].pass);
      }
      v7 = (unsigned int)v7;
    }
    else
    {
      p_length = &this->length;
    }
    v12 = (__m128)v7;
    v12.m128_f32[0] = *(float *)&v7 - *p_length;
    v13 = _mm_and_ps(v12, (__m128)xmmword_3E5B40);
    v14 = *p_length * 0.0099999998;
    if ( v13.m128_f32[0] > v14 )
    {
      v15 = context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting;
      v25.m128_f32[0] = *p_length * 0.0099999998;
      v26 = v13;
      if ( v15 )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Warning,
          "Distance between attachments is not equal to the length of the rod.",
          "The constraint will sharply move the two parts until the distance between attachments becomes equal to the rod"
          "'s length. This can cause instabilities in complex mechanisms.");
        v13.m128_i32[0] = v26.m128_i32[0];
        v14 = v25.m128_f32[0];
      }
      if ( showDetails )
      {
        if ( *(float *)&v7 <= *p_length )
        {
          v16 = -v22.z;
          _mm_storel_ps((double *)&__x.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v22.x, *(__m128 *)&stru_3E4970.x));
          __x.z = v16;
        }
        else
        {
          __x = v22;
        }
        RBX::Constraints::WidgetContext::positionalErrorArrows(context, &p0, &p1, &__x, 1);
        v14 = v25.m128_f32[0];
        v13.m128_i32[0] = v26.m128_i32[0];
      }
    }
    radius = (float)(this->thickness * 0.5) * context->configs.scale;
    if ( v13.m128_f32[0] <= v14 )
      v17 = G3D::Color3::orange();
    else
      v17 = G3D::Color3::red();
    v18 = *(_QWORD *)&v17->r;
    b = v17->b;
    *(_QWORD *)&__x.x = v18;
    __x.z = b;
    RBX::Constraints::WidgetContext::lineCircular(context, &p0, &p1, radius, (const RBX::Color3 *)&__x);
    (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
  }
}


// Address: 0x16f0ac0 | Name: _ZN3RBX11Constraints13RodConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::RodConstraint::render3dGameAdorn(
        RBX::Constraints::RodConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  RBX::Attachment *Attachment0; // rax
  RBX::Attachment *Attachment1; // rax
  __m128 v9; // xmm4
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm0_4
  __m128 v13; // xmm0
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  G3D::Color4 v17; // kr50_16
  float v18; // [rsp+Ch] [rbp-11Ch]
  float v19[4]; // [rsp+10h] [rbp-118h] BYREF
  __int64 v20; // [rsp+20h] [rbp-108h] BYREF
  float v21; // [rsp+28h] [rbp-100h]
  float v22; // [rsp+2Ch] [rbp-FCh]
  G3D::Vector3 rkV; // [rsp+30h] [rbp-F8h] BYREF
  G3D::Vector3 rkU; // [rsp+40h] [rbp-E8h] BYREF
  G3D::Vector3 rkW; // [rsp+50h] [rbp-D8h] BYREF
  G3D::Matrix3 v26; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+84h] [rbp-A4h] BYREF
  float v28; // [rsp+8Ch] [rbp-9Ch]
  __m128 v29; // [rsp+90h] [rbp-98h]
  __m128 v30; // [rsp+A0h] [rbp-88h]
  __m128 v31; // [rsp+B0h] [rbp-78h]
  __m128 v32; // [rsp+C0h] [rbp-68h]
  __int128 v33; // [rsp+D0h] [rbp-58h] BYREF
  __m128 v34[4]; // [rsp+E8h] [rbp-40h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v36; // 0:kr14_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr20_12.12
  RBX::Vector3 AxisInWorld; // 0:kr34_12.12
  RBX::Vector3 v39; // 0:kr40_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v4.m128_i32[0] = LODWORD(PivotInWorld.x);
  v4.m128_i32[1] = LODWORD(PivotInWorld.y);
  v29 = v4;
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  v36 = RBX::Attachment::getPivotInWorld(Attachment1);
  v4.m128_i32[0] = LODWORD(v36.x);
  v4.m128_i32[1] = LODWORD(v36.y);
  v9 = v4;
  v10 = _mm_sub_ps(v4, v29);
  _mm_storel_ps((double *)&rkW.x, v10);
  rkW.z = v36.z - PivotInWorld.z;
  v11 = _mm_mul_ps(v10, v10);
  v12 = fsqrt((float)(rkW.z * rkW.z) + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  if ( v12 > 0.0099999998 )
  {
    v18 = v12;
    v13 = (__m128)0x358637BDu;
    v32 = v9;
    G3D::Vector3::unitize(&rkW, v36.z);
    SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a1);
    v13.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
    v13.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
    _mm_storel_ps((double *)&rkU.x, v13);
    rkU.z = SecondaryAxisInWorld.z;
    AxisInWorld = RBX::Attachment::getAxisInWorld(a1);
    v13.m128_i32[0] = LODWORD(AxisInWorld.x);
    v13.m128_i32[1] = LODWORD(AxisInWorld.y);
    v5.m128_i32[0] = LODWORD(AxisInWorld.z);
    v30 = v13;
    v31 = v5;
    v39 = RBX::Attachment::getSecondaryAxisInWorld(a1);
    v13.m128_i32[0] = LODWORD(v39.x);
    v13.m128_i32[1] = LODWORD(v39.y);
    v5.m128_i32[0] = LODWORD(v39.z);
    v14 = _mm_sub_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v5, v31), _mm_shuffle_ps(_mm_shuffle_ps(v13, v30, 16), v30, 226)),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v30, v13, 16), v13, 226), _mm_unpacklo_ps(v31, v5)));
    v13.m128_f32[0] = (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v30.m128_f32[0])
                    - (float)(_mm_shuffle_ps(v30, v30, 229).m128_f32[0] * v39.x);
    _mm_storel_ps((double *)&rkV.x, _mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x));
    rkV.z = -v13.m128_f32[0];
    G3D::Vector3::generateStableOrthonormalBasis(&rkU, &rkV, &rkW, 1);
    *(_OWORD *)&v26.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v26.elt[1][1] = 0x3F800000u;
    v26.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v27, (__m128)0LL);
    v28 = 0.0;
    G3D::Matrix3::setColumn(&v26, 0, &rkW);
    G3D::Matrix3::setColumn(&v26, 1, &rkU);
    G3D::Matrix3::setColumn(&v26, 2, &rkV);
    v15 = (__m128)0x3F000000u;
    _mm_storel_ps((double *)&v27, _mm_mul_ps(_mm_add_ps(v29, v32), *(__m128 *)&stru_3EB1B0.x));
    v28 = (float)(PivotInWorld.z + v36.z) * 0.5;
    v16 = (__m128)LODWORD(v18);
    v21 = v28;
    v20 = v27;
    v22 = v18 * 0.5;
    v15.m128_f32[0] = 0.5 * this->thickness;
    v19[0] = v18 * 0.5;
    v19[1] = v15.m128_f32[0];
    v19[2] = v15.m128_f32[0];
    v17 = RBX::BrickColor::color4(&this->color);
    v16.m128_u64[0] = *(_QWORD *)&v17.b;
    v15.m128_u64[0] = *(_QWORD *)&v17.r;
    v34[0] = _mm_movelh_ps(v15, v16);
    v33 = 0;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, float *, __int64 *, __m128 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
      adorn,
      &v26,
      v19,
      &v20,
      v34,
      &v33,
      2,
      0,
      7,
      0);
  }
}


// Address: 0x16f0d90 | Name: _ZNK3RBX11Constraints13RodConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::RodConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::RodConstraint *this,
        const RBX::RbxRay *ray)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // r15
  RBX::Attachment *Attachment1; // r12
  G3D::Vector3 _p2; // [rsp+8h] [rbp-60h] BYREF
  G3D::Vector3 _p1; // [rsp+18h] [rbp-50h] BYREF
  G3D::Capsule capsule; // [rsp+28h] [rbp-40h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v10; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  _mm_storel_ps((double *)&_p1.x, v2);
  _p1.z = PivotInWorld.z;
  v10 = RBX::Attachment::getPivotInWorld(Attachment1);
  v2.m128_i32[0] = LODWORD(v10.x);
  v2.m128_i32[1] = LODWORD(v10.y);
  _mm_storel_ps((double *)&_p2.x, v2);
  _p2.z = v10.z;
  G3D::Capsule::Capsule(&capsule, &_p1, &_p2, this->thickness * 0.5);
  return RBX::RbxRay::intersectionTime(ray, &capsule);
}


// Address: 0x16f0e20 | Name: _ZN3RBX11Constraints13RodConstraint16initParamsInToolEv
void __fastcall RBX::Constraints::RodConstraint::initParamsInTool(RBX::Constraints::RodConstraint *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // rax
  const RBX::Attachment *v5; // r15
  float v6; // xmm3_4
  __m128 v7; // xmm1
  float v8; // xmm0_4
  __m128 v9; // xmm2
  float v10; // xmm3_4
  __m128 v11; // xmm2
  __m128i v12; // xmm0
  int v13; // ecx
  float v14; // eax
  __m128 v15; // [rsp+0h] [rbp-38h]
  __m128 v16; // [rsp+10h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v18; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  if ( Attachment0 )
  {
    v5 = Attachment1;
    if ( Attachment1 )
    {
      PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
      v1.m128_i32[0] = LODWORD(PivotInWorld.x);
      v1.m128_i32[1] = LODWORD(PivotInWorld.y);
      v2.m128_i32[0] = LODWORD(PivotInWorld.z);
      v16 = v1;
      v15 = v2;
      v18 = RBX::Attachment::getPivotInWorld(v5);
      v1.m128_i32[0] = LODWORD(v18.x);
      v1.m128_i32[1] = LODWORD(v18.y);
      v2.m128_i32[0] = LODWORD(v18.z);
      v6 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
      v7 = _mm_unpacklo_ps(v2, v1);
      v8 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
      v9 = _mm_sub_ps(_mm_unpacklo_ps(v15, v16), v7);
      v10 = (float)(v6 - v8) * (float)(v6 - v8);
      v11 = _mm_mul_ps(v9, v9);
      v12 = (__m128i)_mm_shuffle_ps(v11, v11, 229);
      *(float *)v12.m128i_i32 = fsqrt((float)(*(float *)v12.m128i_i32 + v10) + v11.m128_f32[0]);
      v13 = _mm_cvtsi128_si32(v12);
      v14 = 0.2;
      if ( *(float *)v12.m128i_i32 >= 0.2 )
        v14 = *(float *)&v13;
      if ( this->length != v14 )
      {
        this->length = v14;
        this->distanceConstraint->distance = v14;
        RBX::Instance::raisePropertyChanged(this, &stru_2A372A8);
      }
      RBX::Constraints::Constraint::setVisible(this, 1);
    }
  }
}


// Address: 0x16f0f10 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints13RodConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::RodConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A373B0;
  if ( !qword_2A373B0 )
  {
    if ( !(_BYTE)byte_2A376F8 )
    {
      if ( __cxa_guard_acquire(&byte_2A376F8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A373B8,
          DescriptorPtr,
          "RodConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A376F0._vptr$ICreator = (int (**)(void))&off_28D3AC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A373C0, &stru_2A376F0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::RodConstraint,true>::~ClassRegistrar,
          &unk_2A373B8,
          &dso_handle);
        __cxa_guard_release(&byte_2A376F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A373B8;
    qword_2A373B0 = (RBX::Reflection::ClassDescriptor *)&unk_2A373B8;
  }
  return result;
}


// Address: 0x16f1070 | Name: _Z16Class_getNamePtrPN3RBX11Constraints13RodConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::RodConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A37700;
  if ( !qword_2A37700 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A37700 = (RBX::Constraints::RodConstraint *)result;
  }
  return result;
}


// Address: 0x16f1720 | Name: _GLOBAL__sub_I_RodConstraint.cpp
void __cdecl GLOBAL__sub_I_RodConstraint_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v7; // [rsp+40h] [rbp-28h]

  qword_2A37290 = (__int64)boost::system::generic_category();
  qword_2A37298 = (__int64)boost::system::generic_category();
  qword_2A372A0 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RodConstraint::setLength;
  RBX::Reflection::PropDescriptor<RBX::Constraints::RodConstraint,float>::PropDescriptor<float (RBX::Constraints::RodConstraint::*)(void)const,void (RBX::Constraints::RodConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::RodConstraint,float> *)&stru_2A372A8,
    "Length",
    "Rod",
    RBX::Constraints::RodConstraint::getLength,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A372A8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v7.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RodConstraint::setThickness;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RodConstraint::setThickness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::RodConstraint,float>::PropDescriptor<float (RBX::Constraints::RodConstraint::*)(void)const,void (RBX::Constraints::RodConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::RodConstraint,float> *)&stru_2A37300,
    "Thickness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::RodConstraint::getThickness,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37300,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::RodConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28D3C78;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::RodConstraint::getCurrentDistance;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A37358,
    DescriptorPtr,
    v2,
    "CurrentDistance",
    "Derived",
    RBX::Security::Permissions::None,
    flagsb,
    RBX::Security::Permissions::None,
    0);
  stru_2A37358._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A373A8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A37358.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A37358._vptr$Descriptor + 3))(&stru_2A37358) )
    *((_BYTE *)&stru_2A37358.security + 4) &= 0xF3u;
  stru_2A37358._vptr$Descriptor = (int (**)(void))&off_28D3B58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37358,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


