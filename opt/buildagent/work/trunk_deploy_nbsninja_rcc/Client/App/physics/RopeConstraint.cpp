// Address: 0x16f19c0 | Name: _ZN3RBX11Constraints14RopeConstraint9setLengthEf
void __fastcall RBX::Constraints::RopeConstraint::setLength(
        RBX::Constraints::RopeConstraint *this,
        __m128i a2,
        float value)
{
  float v3; // eax

  v3 = COERCE_FLOAT(_mm_cvtsi128_si32(a2));
  if ( *(float *)a2.m128i_i32 <= 0.0 )
    v3 = 0.0;
  if ( this->length != v3 )
  {
    this->length = v3;
    this->insideOfSphereConstraint->radius = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A37728);
  }
}


// Address: 0x16f1a00 | Name: _ZN3RBX11Constraints14RopeConstraint14setRestitutionEf
void __fastcall RBX::Constraints::RopeConstraint::setRestitution(
        RBX::Constraints::RopeConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A37780);
  }
}


// Address: 0x16f1a80 | Name: _ZN3RBX11Constraints14RopeConstraint12setThicknessEf
void __fastcall RBX::Constraints::RopeConstraint::setThickness(
        RBX::Constraints::RopeConstraint *this,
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
    RBX::Instance::raisePropertyChanged(this, &stru_2A377D8);
  }
}


// Address: 0x16f1ac0 | Name: _ZNK3RBX11Constraints14RopeConstraint18getCurrentDistanceEv
float __fastcall RBX::Constraints::RopeConstraint::getCurrentDistance(const RBX::Constraints::RopeConstraint *this)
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


// Address: 0x16f1b50 | Name: _ZN3RBX11Constraints14RopeConstraintC2Ev
void __fastcall RBX::Constraints::RopeConstraint::RopeConstraint(RBX::Constraints::RopeConstraint *this)
{
  char *v1; // rbx
  bool value; // bp
  __m128i *v3; // rax
  char v4; // [rsp+0h] [rbp-38h] BYREF
  char v5[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Constraints::Constraint::Constraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D4368;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D4520,
                                           (__m128i)(unsigned __int64)&off_28D4538);
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28D3F00;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D40B8,
                                           (__m128i)(unsigned __int64)&off_28D40D0);
  *(_QWORD *)&this->length = 1084227584;
  this->thickness = 0.1;
  this->insideOfSphereConstraint = 0;
  ptr = 0;
  v4 = 28;
  strcpy(v5, "RopeConstraint");
  RBX::Instance::setName(this, (const std::string *)&v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  this->color.number = RBX::BrickColor::Number::brick_25;
  v1 = (char *)operator new(0x60u);
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = &off_28D2570;
  *((_WORD *)v1 + 16) = 1;
  v1[34] = 0;
  *(_WORD *)(v1 + 35) = 21;
  *((_QWORD *)v1 + 6) = 0x3F8000003F800000LL;
  value = stru_2AABD38.value;
  if ( stru_2AABD38.value )
  {
    *((_QWORD *)v1 + 6) = 0;
    v1[33] = 0;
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
  *(_QWORD *)v1 = &off_28D2EE8;
  *(_OWORD *)(v1 + 56) = 0;
  *((_QWORD *)v1 + 9) = 0;
  *(_QWORD *)(v1 + 84) = 0;
  v3[1].m128i_i32[2] = 1065353216;
  v3[1].m128i_i32[0] = 1065353216;
  this->insideOfSphereConstraint = (RBX::Solver::ConstraintInsideOfSphere *)v1;
  *((_DWORD *)v1 + 20) = LODWORD(this->length);
  RBX::MechanicalJoint::addSolverConstraint(this->joint, (RBX::Solver::Constraint *)v1);
}


// Address: 0x16f1d80 | Name: _ZN3RBX11Constraints14RopeConstraintD2Ev
void __fastcall RBX::Constraints::RopeConstraint::~RopeConstraint(RBX::Constraints::RopeConstraint *this)
{
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D3F00;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D40B8,
                                           (__m128i)(unsigned __int64)&off_28D40D0);
  insideOfSphereConstraint = this->insideOfSphereConstraint;
  if ( insideOfSphereConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphereConstraint->_vptr$InteractingPair + 1))(insideOfSphereConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
}


// Address: 0x16f1dd0 | Name: _ZN3RBX11Constraints14RopeConstraintD0Ev
void __fastcall RBX::Constraints::RopeConstraint::~RopeConstraint(RBX::Constraints::RopeConstraint *this)
{
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D3F00;
  *(__m128i *)&this->_vptr$IJointOwner = _mm_unpacklo_epi64(
                                           (__m128i)(unsigned __int64)&off_28D40B8,
                                           (__m128i)(unsigned __int64)&off_28D40D0);
  insideOfSphereConstraint = this->insideOfSphereConstraint;
  if ( insideOfSphereConstraint )
    (*((void (__fastcall **)(RBX::Solver::ConstraintInsideOfSphere *))insideOfSphereConstraint->_vptr$InteractingPair + 1))(insideOfSphereConstraint);
  RBX::Constraints::Constraint::~Constraint(this);
  operator delete(this);
}


// Address: 0x16f1e30 | Name: _ZN3RBX11Constraints14RopeConstraint23updateSolverConstraintsENS0_10Constraint10UpdateTypeE
void __fastcall RBX::Constraints::RopeConstraint::updateSolverConstraints(
        RBX::Constraints::RopeConstraint *this,
        RBX::Constraints::Constraint::UpdateType type)
{
  __m128 v2; // xmm0
  RBX::Attachment *Attachment0; // rax
  RBX::Solver::ConstraintInsideOfSphere *v4; // rbx
  RBX::Attachment *Attachment1; // rax
  RBX::Solver::ConstraintInsideOfSphere *insideOfSphereConstraint; // rbx
  RBX::Vector3 v7; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12

  if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment1 )
  {
    Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
    insideOfSphereConstraint = this->insideOfSphereConstraint;
    PivotInPart = RBX::Attachment::getPivotInPart(Attachment1);
    v2.m128_i32[0] = LODWORD(PivotInPart.x);
    v2.m128_i32[1] = LODWORD(PivotInPart.y);
    _mm_storel_ps((double *)&insideOfSphereConstraint->pointB.x, v2);
    insideOfSphereConstraint->pointB.z = PivotInPart.z;
  }
  else if ( type == RBX::Constraints::Constraint::UpdateType::UpdateAttachment0 )
  {
    Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
    v4 = this->insideOfSphereConstraint;
    v7 = RBX::Attachment::getPivotInPart(Attachment0);
    v2.m128_i32[0] = LODWORD(v7.x);
    v2.m128_i32[1] = LODWORD(v7.y);
    _mm_storel_ps((double *)&v4->pointA.x, v2);
    v4->pointA.z = v7.z;
  }
}


// Address: 0x16f1e90 | Name: _ZNK3RBX11Constraints14RopeConstraint15snapAttachment0ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::RopeConstraint::snapAttachment0(
        const RBX::Constraints::RopeConstraint *this,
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
  v17.m128_f32[0] = fsqrt(
                      (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                            + (float)((float)(v15 - v25) * (float)(v15 - v25)))
                    + v17.m128_f32[0]);
  length_low = (__m128)LODWORD(this->length);
  if ( length_low.m128_f32[0] <= v17.m128_f32[0] )
  {
    v19 = _mm_sub_ps(v23, v4);
    v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
    v21 = fsqrt(
            (float)((float)(v24.m128_f32[0] - v29.z) * (float)(v24.m128_f32[0] - v29.z))
          + (float)((float)(v20 * v20) + (float)(v19.m128_f32[0] * v19.m128_f32[0])));
    v22 = (__m128)0x3F800000u;
    v22.m128_f32[0] = 1.0 / v21;
    v13 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(length_low, length_low, 224), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v19)),
            v4);
    v14 = (float)((float)((float)(v24.m128_f32[0] - v29.z) * (float)(1.0 / v21)) * length_low.m128_f32[0]) + v29.z;
  }
  _mm_storel_ps((double *)&p->x, v13);
  p->z = v14;
}


// Address: 0x16f1fd0 | Name: _ZNK3RBX11Constraints14RopeConstraint15snapAttachment1ERN3G3D7Vector3ES4_S4_
void __fastcall RBX::Constraints::RopeConstraint::snapAttachment1(
        const RBX::Constraints::RopeConstraint *this,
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
  float v14; // xmm5_4
  __m128 length_low; // xmm4
  __m128 v16; // xmm0
  float z; // xmm1_4
  __m128 v18; // [rsp+10h] [rbp-38h]
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 PivotInWorld; // 0:kr20_12.12
  RBX::Vector3 v22; // 0:kr34_12.12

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
  v18 = v4;
  v10 = RBX::Constraints::Constraint::getAttachment1(this);
  v22 = RBX::Attachment::getPivotInWorld(v10);
  v4.m128_i32[0] = LODWORD(v22.x);
  v4.m128_i32[1] = LODWORD(v22.y);
  z = v22.z;
  v11 = _mm_sub_ps(v4, v18);
  v12 = v22.z - PivotInWorld.z;
  v13 = _mm_mul_ps(v11, v11);
  v14 = fsqrt((float)(v12 * v12) + (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]));
  length_low = (__m128)LODWORD(this->length);
  if ( length_low.m128_f32[0] <= v14 )
  {
    v16 = (__m128)0x3F800000u;
    v16.m128_f32[0] = 1.0 / v14;
    v4 = _mm_add_ps(
           v18,
           _mm_mul_ps(_mm_shuffle_ps(length_low, length_low, 224), _mm_mul_ps(v11, _mm_shuffle_ps(v16, v16, 224))));
    z = PivotInWorld.z + (float)((float)(v12 * (float)(1.0 / v14)) * length_low.m128_f32[0]);
  }
  _mm_storel_ps((double *)&p->x, v4);
  p->z = z;
}


// Address: 0x16f20e0 | Name: _ZN3RBX11Constraints14RopeConstraint17render3dGameAdornEPNS_5AdornEPKNS_10AttachmentES6_
void __fastcall RBX::Constraints::RopeConstraint::render3dGameAdorn(
        RBX::Constraints::RopeConstraint *this,
        RBX::Adorn *adorn,
        const RBX::Attachment *a0,
        const RBX::Attachment *a1)
{
  __m128 v4; // xmm1
  __m128 v7; // xmm0
  __m128 thickness_low; // xmm0
  G3D::Color4 v9; // kr40_16
  __m128 v10; // xmm5
  float length; // xmm2_4
  float v12; // xmm6_4
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  __m128 v16; // xmm4
  __m128 v17; // xmm4
  float v18; // xmm3_4
  __m128 v19; // xmm3
  __m128 v20; // xmm1
  __m128 v21; // xmm1
  float v22; // xmm4_4
  __m128i v23; // xmm1
  int v24; // eax
  float v25; // ecx
  __m128i v26; // xmm3
  __m128i length_low; // xmm4
  float v28; // edx
  float v29; // xmm1_4
  float v30; // xmm3_4
  float v31; // xmm2_4
  __m128 v32; // xmm1
  float v33; // xmm4_4
  float v34; // xmm0_4
  __m128 v35; // xmm1
  float v36; // xmm0_4
  RBX::Adorn *v37; // rbx
  float radius; // eax
  RBX::Vector3 v39; // [rsp+0h] [rbp-138h] BYREF
  RBX::Vector3 v40; // [rsp+10h] [rbp-128h] BYREF
  float v41; // [rsp+1Ch] [rbp-11Ch]
  G3D::Color4 c; // [rsp+20h] [rbp-118h] BYREF
  RBX::Vector3 p1; // [rsp+30h] [rbp-108h] BYREF
  RBX::Vector3 p0; // [rsp+40h] [rbp-F8h] BYREF
  float yLowest[4]; // [rsp+50h] [rbp-E8h] BYREF
  __m128 d; // [rsp+60h] [rbp-D8h]
  __m128 v47; // [rsp+70h] [rbp-C8h]
  RBX::Constraints::InGameAdornRopeSegmentsProcessor v48; // [rsp+88h] [rbp-B0h] BYREF
  __int128 xLowest; // [rsp+C0h] [rbp-78h] BYREF
  G3D::Vector4 v50; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-58h]
  int v52; // [rsp+F0h] [rbp-48h]
  __int64 v53; // [rsp+F4h] [rbp-44h] BYREF
  float v54; // [rsp+FCh] [rbp-3Ch]
  G3D::Color4 a[3]; // [rsp+108h] [rbp-30h] BYREF
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 PivotInWorld; // 0:kr20_12.12
  RBX::Vector3 v59; // 0:kr34_12.12

  v7 = 0;
  v48.color = 0;
  AxisInWorld = RBX::Attachment::getAxisInWorld(a1);
  v7.m128_i32[0] = LODWORD(AxisInWorld.x);
  v7.m128_i32[1] = LODWORD(AxisInWorld.y);
  _mm_storel_ps((double *)&v48.attachmentAxis1.x, v7);
  v48.attachmentAxis1.z = AxisInWorld.z;
  SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(a1);
  v7.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
  v7.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
  _mm_storel_ps((double *)&v48.attachmentSecondaryAxis1.x, v7);
  v48.attachmentSecondaryAxis1.z = SecondaryAxisInWorld.z;
  thickness_low = (__m128)LODWORD(this->thickness);
  v48.radius = thickness_low.m128_f32[0] * 0.5;
  v9 = RBX::BrickColor::color4(&this->color);
  v4.m128_u64[0] = *(_QWORD *)&v9.b;
  thickness_low.m128_u64[0] = *(_QWORD *)&v9.r;
  c = (G3D::Color4)_mm_movelh_ps(thickness_low, v4);
  G3D::Vector4::Vector4(&v50, &c);
  thickness_low.m128_u64[1] = *(_QWORD *)&v50.z;
  v48.color = v50;
  v48.adorn = adorn;
  PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
  thickness_low.m128_i32[0] = LODWORD(PivotInWorld.x);
  thickness_low.m128_i32[1] = LODWORD(PivotInWorld.y);
  v4.m128_i32[0] = LODWORD(PivotInWorld.z);
  d = thickness_low;
  v47 = v4;
  _mm_storel_ps((double *)&p0.x, thickness_low);
  p0.z = PivotInWorld.z;
  v59 = RBX::Attachment::getPivotInWorld(a1);
  thickness_low.m128_i32[0] = LODWORD(v59.x);
  thickness_low.m128_i32[1] = LODWORD(v59.y);
  v4.m128_i32[0] = LODWORD(v59.z);
  v10 = v47;
  _mm_storel_ps((double *)&p1.x, thickness_low);
  p1.z = v59.z;
  length = this->length;
  v12 = _mm_shuffle_ps(d, d, 229).m128_f32[0];
  v13 = _mm_shuffle_ps(_mm_shuffle_ps(v4, thickness_low, 0), thickness_low, 226);
  v14 = _mm_shuffle_ps(thickness_low, thickness_low, 229);
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(v10, d, 0), d, 226);
  v16 = _mm_sub_ps(v15, v13);
  v17 = _mm_mul_ps(v16, v16);
  v18 = fsqrt(
          _mm_shuffle_ps(v17, v17, 229).m128_f32[0]
        + (float)((float)((float)(v12 - v14.m128_f32[0]) * (float)(v12 - v14.m128_f32[0])) + v17.m128_f32[0]));
  if ( v18 >= length )
  {
    RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(
      &v48,
      &p0,
      &p1,
      v18 >= (float)(length + 0.0099999998));
  }
  else
  {
    v19 = v14;
    v19.m128_f32[0] = v14.m128_f32[0] - v12;
    v20 = _mm_sub_ps(v13, v15);
    v21 = _mm_mul_ps(v20, v20);
    v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v21.m128_f32[0];
    v23 = 0;
    *(float *)v23.m128i_i32 = fsqrt(v22);
    *(float *)&v24 = 0.0;
    if ( (float)(fsqrt((float)(length * length) - (float)(v19.m128_f32[0] * v19.m128_f32[0])) * 0.050000001) >= *(float *)v23.m128i_i32 )
    {
      v26 = (__m128i)_mm_and_ps(v19, (__m128)xmmword_3E5B40);
      length_low = (__m128i)LODWORD(this->length);
      *(float *)length_low.m128i_i32 = length - *(float *)v26.m128i_i32;
      if ( *(float *)v23.m128i_i32 <= (float)(0.050000001 * (float)(length - *(float *)v26.m128i_i32)) )
      {
        *(float *)length_low.m128i_i32 = (float)(*(float *)length_low.m128i_i32
                                               + (float)(*(float *)v23.m128i_i32 / -0.050000001))
                                       * 0.5;
        *(float *)v26.m128i_i32 = *(float *)v26.m128i_i32 + *(float *)length_low.m128i_i32;
        v25 = COERCE_FLOAT(_mm_cvtsi128_si32(v26));
        *(float *)&v24 = COERCE_FLOAT(_mm_cvtsi128_si32(length_low));
      }
      else
      {
        *(float *)v23.m128i_i32 = (float)((float)((float)(*(float *)v23.m128i_i32 * *(float *)v23.m128i_i32)
                                                / (float)(*(float *)length_low.m128i_i32 * -0.0025000002))
                                        + (float)(*(float *)v26.m128i_i32 + length))
                                * 0.5;
        v25 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
      }
    }
    else
    {
      v25 = 0.0;
    }
    v28 = *(float *)&v24;
    if ( v14.m128_f32[0] > v12 )
    {
      v28 = v25;
      v25 = *(float *)&v24;
    }
    v39.x = p0.x;
    v39.z = p0.z;
    v29 = v25;
    v39.y = p0.y - v25;
    v40.x = p1.x;
    v40.z = p1.z;
    v30 = v28;
    v40.y = p1.y - v28;
    v41 = length;
    d.m128_f32[0] = v25;
    v47.m128_f32[0] = v28;
    if ( v25 > 0.0 )
    {
      RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(&v48, &p0, &v39, 0);
      v30 = v47.m128_f32[0];
      v29 = d.m128_f32[0];
      length = v41;
    }
    if ( v30 > 0.0 )
    {
      RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(&v48, &p1, &v40, 0);
      v30 = v47.m128_f32[0];
      v29 = d.m128_f32[0];
      length = v41;
    }
    v31 = (float)(length - v29) - v30;
    if ( v31 <= 0.050000001 )
    {
      v35 = _mm_mul_ps(
              _mm_add_ps((__m128)*(unsigned __int64 *)&v40.x, (__m128)*(unsigned __int64 *)&v39.x),
              *(__m128 *)&stru_3EB1B0.x);
      v36 = (float)(v39.z + v40.z) * 0.5;
      v37 = v48.adorn;
      v50 = (G3D::Vector4)0x3F800000u;
      v51 = 0x3F800000u;
      v52 = 1065353216;
      _mm_storel_ps((double *)&v53, v35);
      v54 = v36;
      radius = v48.radius;
      yLowest[0] = v48.radius;
      yLowest[1] = v48.radius;
      yLowest[2] = v48.radius;
      _mm_storel_ps((double *)&c.r, v35);
      c.b = v36;
      c.a = radius;
      G3D::Color4::Color4(a, &v48.color);
      xLowest = 0;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector4 *, float *, G3D::Color4 *, G3D::Color4 *, __int128 *, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v37 + 296LL))(
        v37,
        &v50,
        yLowest,
        &c,
        a,
        &xLowest,
        1,
        0,
        7,
        1);
    }
    else
    {
      v32 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v40.x, (__m128)*(unsigned __int64 *)&v39.x);
      v33 = v40.z - v39.z;
      LODWORD(v34) = _mm_shuffle_ps(v32, v32, 229).m128_u32[0];
      _mm_storel_ps((double *)&v50.x, v32);
      v50.z = v33;
      v50.y = 0.0;
      v32.m128_f32[0] = fsqrt((float)(v33 * v33) + (float)((float)(v32.m128_f32[0] * v32.m128_f32[0]) + 0.0));
      d.m128_i32[0] = v32.m128_i32[0];
      RBX::Constraints::findCatenaryParams(&a[0].r, (float *)&xLowest, yLowest, v34, v32.m128_f32[0], v31);
      G3D::Vector3::unitize((G3D::Vector3 *)&v50, v32.m128_f32[0]);
      c.r = v39.x;
      c.b = v39.z;
      c.g = v39.y - yLowest[0];
      RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(
        &v48,
        (const RBX::Vector3 *)&c,
        (const RBX::Vector3 *)&v50,
        d.m128_f32[0],
        a[0].r,
        *(float *)&xLowest);
    }
  }
}


// Address: 0x16f25b0 | Name: _ZNK3RBX11Constraints14RopeConstraint27intersectInGameAdornWithRayERKNS_6RbxRayE
float __fastcall RBX::Constraints::RopeConstraint::intersectInGameAdornWithRay(
        const RBX::Constraints::RopeConstraint *this,
        const RBX::RbxRay *ray)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // r15
  __m128 v6; // xmm2
  __m128 v7; // xmm7
  __m128 v8; // xmm11
  float v9; // xmm3_4
  __m128 v10; // xmm4
  __m128 v11; // xmm2
  __m128 v12; // xmm5
  __m128 v13; // xmm5
  float length; // xmm6_4
  float thickness; // xmm10_4
  __m128 v16; // xmm2
  __m128 v17; // xmm2
  __m128 v18; // xmm12
  float v19; // xmm8_4
  __m128 v20; // xmm4
  __m128i v21; // xmm3
  __m128 v22; // xmm3
  __m128 v23; // xmm7
  __m128 v24; // xmm2
  float v25; // xmm11_4
  __m128 v26; // xmm7
  __m128 v27; // xmm0
  float v28; // xmm9_4
  float v29; // xmm5_4
  __m128 v30; // xmm1
  float v31; // xmm0_4
  float v32; // xmm2_4
  __m128 v33; // xmm4
  __m128 v34; // xmm3
  __m128 v35; // xmm5
  __m128 v36; // xmm5
  __m128 y_low; // xmm7
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  float v40; // xmm4_4
  __m128i v41; // xmm3
  int v42; // eax
  float v43; // ecx
  float result; // xmm0_4
  float v45; // xmm0_4
  G3D::Capsule *v46; // rax
  __m128i v47; // xmm7
  __m128i length_low; // xmm4
  float v49; // edx
  float v50; // xmm3_4
  float v51; // xmm4_4
  float v52; // xmm0_4
  G3D::Capsule *p_capsule; // rax
  float v54; // xmm0_4
  G3D::Capsule *v55; // rax
  float v56; // xmm2_4
  __m128 v57; // xmm1
  float v58; // xmm4_4
  float v59; // xmm0_4
  __m128 v60; // xmm0
  G3D::Vector3 v61; // [rsp+0h] [rbp-128h] BYREF
  G3D::Vector3 _p2; // [rsp+10h] [rbp-118h] BYREF
  G3D::Vector3 v63; // [rsp+20h] [rbp-108h] BYREF
  G3D::Vector3 v64; // [rsp+30h] [rbp-F8h] BYREF
  __m128 v65; // [rsp+40h] [rbp-E8h]
  RBX::Constraints::RayIntersectionRopeSegmentsProcessor capsule; // [rsp+50h] [rbp-D8h] BYREF
  float yLowest; // [rsp+74h] [rbp-B4h] BYREF
  float xLowest; // [rsp+78h] [rbp-B0h] BYREF
  float a; // [rsp+7Ch] [rbp-ACh] BYREF
  __m128 _r; // [rsp+80h] [rbp-A8h]
  RBX::Vector3 basePoint; // [rsp+98h] [rbp-90h] BYREF
  G3D::AABox box; // [rsp+A8h] [rbp-80h] BYREF
  G3D::Capsule v73; // [rsp+C0h] [rbp-68h] BYREF
  __m128 v74; // [rsp+E0h] [rbp-48h]
  G3D::Vector3 location; // [rsp+F8h] [rbp-30h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v77; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v2.m128_i32[0] = LODWORD(PivotInWorld.x);
  v2.m128_i32[1] = LODWORD(PivotInWorld.y);
  v3.m128_i32[0] = LODWORD(PivotInWorld.z);
  v74 = v3;
  v6 = v2;
  _r = v2;
  v60 = _mm_shuffle_ps(v2, v2, 229);
  v65 = v60;
  _mm_storel_ps((double *)&v61.x, v6);
  v61.z = PivotInWorld.z;
  v77 = RBX::Attachment::getPivotInWorld(Attachment1);
  v60.m128_i32[0] = LODWORD(v77.x);
  v60.m128_i32[1] = LODWORD(v77.y);
  v3.m128_i32[0] = LODWORD(v77.z);
  v7 = _r;
  v8 = v74;
  v9 = _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
  _mm_storel_ps((double *)&_p2.x, v60);
  _p2.z = v77.z;
  v10 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v7, 0), v7, 226);
  v11 = _mm_shuffle_ps(_mm_shuffle_ps(v3, v60, 0), v60, 226);
  v12 = _mm_sub_ps(v10, v11);
  v13 = _mm_mul_ps(v12, v12);
  length = this->length;
  thickness = this->thickness;
  if ( length <= fsqrt(
                   _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                 + (float)((float)((float)(v65.m128_f32[0] - v9) * (float)(v65.m128_f32[0] - v9)) + v13.m128_f32[0])) )
  {
    G3D::Capsule::Capsule((G3D::Capsule *)&capsule, &v61, &_p2, thickness * 0.5);
    return RBX::RbxRay::intersectionTime(ray, (const G3D::Capsule *)&capsule);
  }
  v16 = _mm_sub_ps(v11, v10);
  v17 = _mm_mul_ps(v16, v16);
  v18 = 0;
  v19 = fsqrt(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)(v17.m128_f32[0] + 0.0));
  box.hi.z = v61.z;
  box.lo.z = v61.z;
  v20 = _mm_min_ps((__m128)*(unsigned __int64 *)&v61.x, v60);
  v21 = _mm_srai_epi32(
          _mm_slli_epi32(
            _mm_insert_epi16(
              _mm_cvtsi32_si128(v61.x > v77.x),
              *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v61.x, 229).m128i_i32 > v9,
              2),
            0x1Fu),
          0x1Fu);
  v22 = (__m128)_mm_or_si128(
                  _mm_andnot_si128(v21, (__m128i)v60),
                  _mm_and_si128((__m128i)*(unsigned __int64 *)&v61.x, v21));
  v23 = _mm_mul_ps(_mm_add_ps(v7, v60), *(__m128 *)&stru_3EB1B0.x);
  v24 = (__m128)0x3F000000u;
  v60.m128_f32[0] = fsqrt((float)(length * length) - (float)(v19 * v19)) * 0.5;
  v18.m128_f32[0] = 0.0 * v60.m128_f32[0];
  v25 = (float)((float)(v8.m128_f32[0] + v77.z) * 0.5) - (float)(0.0 * v60.m128_f32[0]);
  v26 = _mm_sub_ps(v23, _mm_unpacklo_ps(v18, v60));
  v27 = (__m128)_mm_srai_epi32(
                  _mm_slli_epi32(
                    _mm_insert_epi16(
                      _mm_cvtsi32_si128(v26.m128_f32[0] > v20.m128_f32[0]),
                      _mm_shuffle_ps(v26, v26, 229).m128_f32[0] > _mm_shuffle_ps(v20, v20, 229).m128_f32[0],
                      2),
                    0x1Fu),
                  0x1Fu);
  v28 = fminf(fminf(v61.z, v77.z), v25);
  v29 = fmaxf(fmaxf(v61.z, v77.z), v25);
  v65.m128_f32[0] = thickness;
  v24.m128_f32[0] = 0.5 * thickness;
  v30 = _mm_shuffle_ps(v24, v24, 224);
  _r = v24;
  _mm_storel_ps((double *)&box.lo.x, _mm_sub_ps(_mm_or_ps(_mm_andnot_ps(v27, v26), _mm_and_ps(v20, v27)), v30));
  box.lo.z = v28 - (float)(0.5 * thickness);
  _mm_storel_ps((double *)&box.hi.x, _mm_add_ps(v30, _mm_max_ps(v22, v26)));
  box.hi.z = v29 + (float)(0.5 * thickness);
  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  if ( !G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
          &ray->m_origin,
          &ray->m_direction,
          &box,
          &location,
          byte_2AD5990,
          &stru_2AD5994) )
    return INFINITY;
  v31 = _r.m128_f32[0];
  capsule.distanceToIntersection = INFINITY;
  capsule.ray = *ray;
  LODWORD(capsule.thickness) = v65.m128_i32[0];
  v32 = this->length;
  v33 = _mm_unpacklo_ps((__m128)LODWORD(v61.x), (__m128)LODWORD(v61.z));
  v34 = _mm_unpacklo_ps((__m128)LODWORD(_p2.x), (__m128)LODWORD(_p2.z));
  v35 = _mm_sub_ps(v33, v34);
  v36 = _mm_mul_ps(v35, v35);
  if ( fsqrt(
         _mm_shuffle_ps(v36, v36, 229).m128_f32[0]
       + (float)((float)((float)(v61.y - _p2.y) * (float)(v61.y - _p2.y)) + v36.m128_f32[0])) < v32 )
  {
    y_low = (__m128)LODWORD(_p2.y);
    y_low.m128_f32[0] = _p2.y - v61.y;
    v38 = _mm_sub_ps(v34, v33);
    v39 = _mm_mul_ps(v38, v38);
    v40 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v39.m128_f32[0];
    v41 = 0;
    *(float *)v41.m128i_i32 = fsqrt(v40);
    *(float *)&v42 = 0.0;
    if ( (float)(fsqrt((float)(v32 * v32) - (float)(y_low.m128_f32[0] * y_low.m128_f32[0])) * 0.050000001) >= *(float *)v41.m128i_i32 )
    {
      v47 = (__m128i)_mm_and_ps(y_low, (__m128)xmmword_3E5B40);
      length_low = (__m128i)LODWORD(this->length);
      *(float *)length_low.m128i_i32 = v32 - *(float *)v47.m128i_i32;
      if ( *(float *)v41.m128i_i32 <= (float)(0.050000001 * (float)(v32 - *(float *)v47.m128i_i32)) )
      {
        *(float *)length_low.m128i_i32 = (float)(*(float *)length_low.m128i_i32
                                               + (float)(*(float *)v41.m128i_i32 / -0.050000001))
                                       * 0.5;
        *(float *)v47.m128i_i32 = *(float *)v47.m128i_i32 + *(float *)length_low.m128i_i32;
        v43 = COERCE_FLOAT(_mm_cvtsi128_si32(v47));
        *(float *)&v42 = COERCE_FLOAT(_mm_cvtsi128_si32(length_low));
      }
      else
      {
        *(float *)v41.m128i_i32 = (float)((float)((float)(*(float *)v41.m128i_i32 * *(float *)v41.m128i_i32)
                                                / (float)(*(float *)length_low.m128i_i32 * -0.0025000002))
                                        + (float)(*(float *)v47.m128i_i32 + v32))
                                * 0.5;
        v43 = COERCE_FLOAT(_mm_cvtsi128_si32(v41));
      }
    }
    else
    {
      v43 = 0.0;
    }
    v49 = *(float *)&v42;
    if ( _p2.y > v61.y )
    {
      v49 = v43;
      v43 = *(float *)&v42;
    }
    v63.x = v61.x;
    v63.z = v61.z;
    v50 = v43;
    v63.y = v61.y - v43;
    v64.x = _p2.x;
    v64.z = _p2.z;
    v51 = v49;
    v64.y = _p2.y - v49;
    v65.m128_f32[0] = v32;
    _r.m128_f32[0] = v43;
    v74.m128_f32[0] = v49;
    if ( v43 <= 0.0 )
    {
      result = INFINITY;
      if ( v49 <= 0.0 )
      {
LABEL_25:
        v56 = (float)(v32 - v50) - v51;
        if ( v56 > 0.050000001 )
        {
          v57 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v64.x, (__m128)*(unsigned __int64 *)&v63.x);
          v58 = v64.z - v63.z;
          LODWORD(v59) = _mm_shuffle_ps(v57, v57, 229).m128_u32[0];
          _mm_storel_ps((double *)&v73.p1.x, v57);
          v73.p1.z = v58;
          v73.p1.y = 0.0;
          v57.m128_f32[0] = fsqrt((float)(v58 * v58) + (float)((float)(v57.m128_f32[0] * v57.m128_f32[0]) + 0.0));
          v65.m128_i32[0] = v57.m128_i32[0];
          RBX::Constraints::findCatenaryParams(&a, &xLowest, &yLowest, v59, v57.m128_f32[0], v56);
          G3D::Vector3::unitize(&v73.p1, v57.m128_f32[0]);
          basePoint.x = v63.x;
          basePoint.z = v63.z;
          basePoint.y = v63.y - yLowest;
          RBX::Constraints::RayIntersectionRopeSegmentsProcessor::operator()(
            &capsule,
            &basePoint,
            &v73.p1,
            v65.m128_f32[0],
            a,
            xLowest);
          return capsule.distanceToIntersection;
        }
        return result;
      }
    }
    else
    {
      G3D::Capsule::Capsule(&v73, &v61, &v63, v31);
      v52 = RBX::RbxRay::intersectionTime(&capsule.ray, &v73);
      v51 = v74.m128_f32[0];
      v50 = _r.m128_f32[0];
      v32 = v65.m128_f32[0];
      p_capsule = (G3D::Capsule *)&capsule;
      if ( v52 <= capsule.distanceToIntersection )
        p_capsule = &v73;
      v73.p1.x = v52;
      capsule.distanceToIntersection = p_capsule->p1.x;
      result = capsule.distanceToIntersection;
      if ( v74.m128_f32[0] <= 0.0 )
        goto LABEL_25;
    }
    G3D::Capsule::Capsule(&v73, &_p2, &v64, capsule.thickness * 0.5);
    v54 = RBX::RbxRay::intersectionTime(&capsule.ray, &v73);
    v51 = v74.m128_f32[0];
    v50 = _r.m128_f32[0];
    v32 = v65.m128_f32[0];
    v55 = (G3D::Capsule *)&capsule;
    if ( v54 <= capsule.distanceToIntersection )
      v55 = &v73;
    v73.p1.x = v54;
    capsule.distanceToIntersection = v55->p1.x;
    result = capsule.distanceToIntersection;
    goto LABEL_25;
  }
  G3D::Capsule::Capsule(&v73, &v61, &_p2, _r.m128_f32[0]);
  v45 = RBX::RbxRay::intersectionTime(&capsule.ray, &v73);
  v46 = (G3D::Capsule *)&capsule;
  if ( v45 <= capsule.distanceToIntersection )
    v46 = &v73;
  v73.p1.x = v45;
  return v46->p1.x;
}


// Address: 0x16f2c70 | Name: _ZN3RBX11Constraints14RopeConstraint13processWidgetERNS0_13WidgetContextEPNS_10AttachmentES5_
void __fastcall RBX::Constraints::RopeConstraint::processWidget(
        RBX::Constraints::RopeConstraint *this,
        RBX::Constraints::WidgetContext *context,
        RBX::Attachment *a0,
        RBX::Attachment *a1)
{
  __m128 thickness_low; // xmm0
  __m128 v5; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm6
  __m128 v10; // xmm9
  float v11; // xmm4_4
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  float v14; // xmm2_4
  float length; // xmm7_4
  __m128 v16; // xmm5
  float v17; // xmm3_4
  __m128 v18; // xmm10
  __m128i v19; // xmm4
  __m128i v20; // xmm2
  __m128i v21; // xmm4
  __m128 v22; // xmm6
  float v23; // xmm7_4
  __m128 v24; // xmm3
  float v25; // xmm9_4
  __m128 v26; // xmm6
  __m128 v27; // xmm5
  float v28; // xmm8_4
  __m128 v29; // xmm1
  __m128 v30; // xmm5
  float v31; // ecx
  float *v32; // rax
  float v33; // xmm0_4
  float v34; // xmm3_4
  float v35; // xmm1_4
  _DWORD *v36; // rax
  float x; // ebx
  __m128 v38; // xmm5
  float v39; // xmm2_4
  float v40; // xmm7_4
  __m128 v41; // xmm1
  __m128 v42; // xmm3
  __m128 v43; // xmm5
  __m128 v44; // xmm4
  __m128 v45; // xmm4
  float v46; // xmm4_4
  float v47; // xmm0_4
  __m128 v48; // xmm4
  __m128 v49; // xmm1
  __m128 v50; // xmm1
  float v51; // xmm5_4
  __m128i v52; // xmm1
  int v53; // eax
  float v54; // ecx
  const G3D::Color3 *v55; // rax
  RBX::Constraints::WidgetContext *v56; // rbx
  __m128i v57; // xmm4
  __m128i length_low; // xmm5
  __int64 v59; // rcx
  float b; // eax
  float v61; // edx
  float v62; // xmm4_4
  const G3D::Color3 *v63; // rax
  __int64 v64; // rcx
  RBX::Constraints::WidgetContext *v65; // rbx
  const G3D::Color3 *v66; // rax
  __int64 v67; // rcx
  float v68; // xmm2_4
  __m128 v69; // xmm1
  float v70; // xmm4_4
  float v71; // xmm0_4
  float v72; // xmm2_4
  RBX::Constraints::WidgetContext *v73; // rbx
  const G3D::Color3 *v74; // rax
  __int64 v75; // rcx
  __m128 v76; // xmm0
  G3D::Vector3 v77; // [rsp+0h] [rbp-F8h] BYREF
  G3D::Vector3 location; // [rsp+10h] [rbp-E8h] BYREF
  float v79; // [rsp+1Ch] [rbp-DCh]
  __m128 radius; // [rsp+20h] [rbp-D8h]
  G3D::Vector3 _p2; // [rsp+30h] [rbp-C8h] BYREF
  G3D::Capsule box; // [rsp+40h] [rbp-B8h] BYREF
  RBX::Vector3 v83; // [rsp+60h] [rbp-98h] BYREF
  __m128 v84; // [rsp+70h] [rbp-88h]
  RBX::Vector3 p1; // [rsp+88h] [rbp-70h] BYREF
  RBX::Vector3 p0; // [rsp+98h] [rbp-60h] BYREF
  float yLowest; // [rsp+A4h] [rbp-54h] BYREF
  float xLowest; // [rsp+A8h] [rbp-50h] BYREF
  float a; // [rsp+ACh] [rbp-4Ch] BYREF
  __m128 v90; // [rsp+B0h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v92; // 0:kr14_12.12
  RBX::Vector3 v93; // 0:kr20_12.12
  RBX::Vector3 v94; // 0:kr34_12.12
  RBX::Vector3 v95; // 0:kr40_12.12
  RBX::Vector3 v96; // 0:kr54_12.12

  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    PivotInWorld = RBX::Attachment::getPivotInWorld(a0);
    thickness_low.m128_i32[0] = LODWORD(PivotInWorld.x);
    thickness_low.m128_i32[1] = LODWORD(PivotInWorld.y);
    v5.m128_i32[0] = LODWORD(PivotInWorld.z);
    v90 = v5;
    v8 = thickness_low;
    v84 = thickness_low;
    v76 = _mm_shuffle_ps(thickness_low, thickness_low, 229);
    radius = v76;
    _mm_storel_ps((double *)&v77.x, v8);
    v77.z = PivotInWorld.z;
    v92 = RBX::Attachment::getPivotInWorld(a1);
    v76.m128_i32[0] = LODWORD(v92.x);
    v76.m128_i32[1] = LODWORD(v92.y);
    v5.m128_i32[0] = LODWORD(v92.z);
    v9 = v84;
    v10 = v90;
    v11 = _mm_shuffle_ps(v76, v76, 229).m128_f32[0];
    _mm_storel_ps((double *)&_p2.x, v76);
    _p2.z = v92.z;
    v12 = _mm_sub_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v5, v76, 0), v76, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v10, v9, 0), v9, 226));
    v13 = _mm_mul_ps(v12, v12);
    v14 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
    length = this->length;
    if ( length <= fsqrt(
                     (float)((float)((float)(v11 - radius.m128_f32[0]) * (float)(v11 - radius.m128_f32[0]))
                           + v13.m128_f32[0])
                   + v14) )
    {
      thickness_low = (__m128)LODWORD(this->thickness);
      G3D::Capsule::Capsule(&box, &v77, &_p2, thickness_low.m128_f32[0] * 0.5);
      v5 = 0;
      if ( RBX::RbxRay::intersectionTime((const RBX::RbxRay *)&context[1], &box) == 0.0 )
        return;
    }
    else
    {
      v16 = 0;
      v17 = (float)(v13.m128_f32[0] + 0.0) + v14;
      box.p2 = v77;
      box.p1 = v77;
      v18 = _mm_min_ps((__m128)*(unsigned __int64 *)&v77.x, v76);
      v19 = _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_insert_epi16(
                  _mm_cvtsi32_si128(v77.x > v92.x),
                  *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v77.x, 229).m128i_i32 > v11,
                  2),
                0x1Fu),
              0x1Fu);
      v20 = _mm_and_si128((__m128i)*(unsigned __int64 *)&v77.x, v19);
      v21 = _mm_andnot_si128(v19, (__m128i)v76);
      v22 = _mm_mul_ps(_mm_add_ps(v9, v76), *(__m128 *)&stru_3EB1B0.x);
      thickness_low = (__m128)0x3F000000u;
      v23 = (float)(length * length) - v17;
      v24 = 0;
      v24.m128_f32[0] = fsqrt(v23) * 0.5;
      v16.m128_f32[0] = 0.0 * v24.m128_f32[0];
      v25 = (float)((float)(v10.m128_f32[0] + v92.z) * 0.5) - (float)(0.0 * v24.m128_f32[0]);
      v26 = _mm_sub_ps(v22, _mm_unpacklo_ps(v16, v24));
      v27 = (__m128)_mm_srai_epi32(
                      _mm_slli_epi32(
                        _mm_insert_epi16(
                          _mm_cvtsi32_si128(v26.m128_f32[0] > v18.m128_f32[0]),
                          _mm_shuffle_ps(v26, v26, 229).m128_f32[0] > _mm_shuffle_ps(v18, v18, 229).m128_f32[0],
                          2),
                        0x1Fu),
                      0x1Fu);
      v28 = fminf(fminf(v77.z, v92.z), v25);
      v24.m128_f32[0] = fmaxf(fmaxf(v77.z, v92.z), v25);
      thickness_low.m128_f32[0] = 0.5 * this->thickness;
      v29 = _mm_shuffle_ps(thickness_low, thickness_low, 224);
      v30 = _mm_sub_ps(_mm_or_ps(_mm_andnot_ps(v27, v26), _mm_and_ps(v18, v27)), v29);
      v5 = _mm_add_ps(v29, _mm_max_ps((__m128)_mm_or_si128(v21, v20), v26));
      _mm_storel_ps((double *)&box.p1.x, v30);
      box.p1.z = v28 - thickness_low.m128_f32[0];
      _mm_storel_ps((double *)&box.p2.x, v5);
      box.p2.z = thickness_low.m128_f32[0] + v24.m128_f32[0];
      *(_QWORD *)&location.x = 0;
      location.z = 0.0;
      if ( !G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
              (const G3D::Vector3 *)&context[1],
              (const G3D::Vector3 *)&context[1].material,
              (const G3D::AABox *)&box,
              &location,
              byte_2AD5990,
              &stru_2AD5994) )
        return;
    }
    if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
    {
      RBX::HoverTooltipData::add(
        (RBX::HoverTooltipData *)&context[2].onTop,
        RBX::TooltipType::Note,
        (const char *)&uri_string,
        "A RopeConstraint constrains two Attachments to separate no further than the length specified by Length. The atta"
        "chments can move closer together than this length and can both freely rotate.");
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        v31 = this->length;
        v32 = *(float **)&context[3].pass;
        *(_QWORD *)&context[3].onTop = v32;
        box.p1.x = v31;
        if ( *(float **)&context[3].intensity == v32 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &box.p1.x);
        }
        else
        {
          *v32 = v31;
          *(_QWORD *)&context[3].onTop = v32 + 1;
        }
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::OtherParams,
          "Length",
          "%.2f studs",
          (const std::vector<float> *)&context[3].pass);
      }
    }
  }
  v93 = RBX::Attachment::getPivotInWorld(a0);
  thickness_low.m128_i32[0] = LODWORD(v93.x);
  thickness_low.m128_i32[1] = LODWORD(v93.y);
  v84 = thickness_low;
  radius.m128_i32[0] = LODWORD(v93.z);
  v94 = RBX::Attachment::getPivotInWorld(a1);
  thickness_low.m128_i32[0] = LODWORD(v94.x);
  thickness_low.m128_i32[1] = LODWORD(v94.y);
  if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
  {
    v33 = _mm_shuffle_ps(thickness_low, thickness_low, 229).m128_f32[0];
    v34 = _mm_shuffle_ps(v84, v84, 229).m128_f32[0];
    v35 = (float)((float)(v94.z - radius.m128_f32[0]) * (float)(v94.z - radius.m128_f32[0]))
        + (float)((float)((float)(v33 - v34) * (float)(v33 - v34))
                + (float)((float)(v94.x - v84.m128_f32[0]) * (float)(v94.x - v84.m128_f32[0])));
    thickness_low = 0;
    thickness_low.m128_f32[0] = fsqrt(v35);
    v36 = *(_DWORD **)&context[3].pass;
    *(_QWORD *)&context[3].onTop = v36;
    LODWORD(box.p1.x) = thickness_low.m128_i32[0];
    if ( *(_DWORD **)&context[3].intensity == v36 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&context[3].pass, &box.p1.x);
    }
    else
    {
      *v36 = thickness_low.m128_i32[0];
      *(_QWORD *)&context[3].onTop = v36 + 1;
    }
    RBX::HoverTooltipData::add(
      (RBX::HoverTooltipData *)&context[2].onTop,
      RBX::TooltipType::OtherParams,
      "Current Distance",
      "%.2f studs",
      (const std::vector<float> *)&context[3].pass);
  }
  box.p1.x = this->thickness;
  x = box.p1.x;
  *(_QWORD *)&box.p1.z = context;
  v95 = RBX::Attachment::getPivotInWorld(a0);
  thickness_low.m128_i32[0] = LODWORD(v95.x);
  thickness_low.m128_i32[1] = LODWORD(v95.y);
  v5.m128_i32[0] = LODWORD(v95.z);
  radius = thickness_low;
  v84 = v5;
  _mm_storel_ps((double *)&p0.x, thickness_low);
  p0.z = v95.z;
  v96 = RBX::Attachment::getPivotInWorld(a1);
  thickness_low.m128_i32[0] = LODWORD(v96.x);
  thickness_low.m128_i32[1] = LODWORD(v96.y);
  v5.m128_i32[0] = LODWORD(v96.z);
  v38 = v84;
  _mm_storel_ps((double *)&p1.x, thickness_low);
  p1.z = v96.z;
  v39 = this->length;
  v40 = _mm_shuffle_ps(radius, radius, 229).m128_f32[0];
  v41 = _mm_shuffle_ps(_mm_shuffle_ps(v5, thickness_low, 0), thickness_low, 226);
  v42 = _mm_shuffle_ps(thickness_low, thickness_low, 229);
  v43 = _mm_shuffle_ps(_mm_shuffle_ps(v38, radius, 0), radius, 226);
  v44 = _mm_sub_ps(v43, v41);
  v45 = _mm_mul_ps(v44, v44);
  v46 = fsqrt(
          _mm_shuffle_ps(v45, v45, 229).m128_f32[0]
        + (float)((float)((float)(v40 - v42.m128_f32[0]) * (float)(v40 - v42.m128_f32[0])) + v45.m128_f32[0]));
  v47 = x;
  if ( v46 >= v39 )
  {
    if ( v46 >= (float)(v39 + 0.0099999998) )
    {
      v56 = context;
      if ( context->pass == RBX::Constraints::WidgetContext::Pass::RayCasting )
      {
        RBX::HoverTooltipData::add(
          (RBX::HoverTooltipData *)&context[2].onTop,
          RBX::TooltipType::Warning,
          "Distance between attachments is larger than the rope's length.",
          "The constraint will sharply move the two parts until the distance is less that the length. This can cause inst"
          "abilities in complex mechanisms.");
        v56 = *(RBX::Constraints::WidgetContext **)&box.p1.z;
        v47 = box.p1.x;
      }
      radius.m128_f32[0] = (float)(v56->configs.scale * 0.5) * v47;
      v55 = G3D::Color3::red();
    }
    else
    {
      radius.m128_f32[0] = (float)(context->configs.scale * 0.5) * x;
      v55 = G3D::Color3::orange();
      v56 = context;
    }
    v59 = *(_QWORD *)&v55->r;
    b = v55->b;
    *(_QWORD *)&v77.x = v59;
    v77.z = b;
    RBX::Constraints::WidgetContext::lineCircular(v56, &p0, &p1, radius.m128_f32[0], (const RBX::Color3 *)&v77);
  }
  else
  {
    v48 = v42;
    v48.m128_f32[0] = v42.m128_f32[0] - v40;
    v49 = _mm_sub_ps(v41, v43);
    v50 = _mm_mul_ps(v49, v49);
    v51 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0];
    v52 = 0;
    *(float *)v52.m128i_i32 = fsqrt(v51);
    *(float *)&v53 = 0.0;
    if ( (float)(fsqrt((float)(v39 * v39) - (float)(v48.m128_f32[0] * v48.m128_f32[0])) * 0.050000001) >= *(float *)v52.m128i_i32 )
    {
      v57 = (__m128i)_mm_and_ps(v48, (__m128)xmmword_3E5B40);
      length_low = (__m128i)LODWORD(this->length);
      *(float *)length_low.m128i_i32 = v39 - *(float *)v57.m128i_i32;
      if ( *(float *)v52.m128i_i32 <= (float)(0.050000001 * (float)(v39 - *(float *)v57.m128i_i32)) )
      {
        *(float *)length_low.m128i_i32 = (float)(*(float *)length_low.m128i_i32
                                               + (float)(*(float *)v52.m128i_i32 / -0.050000001))
                                       * 0.5;
        *(float *)v57.m128i_i32 = *(float *)v57.m128i_i32 + *(float *)length_low.m128i_i32;
        v54 = COERCE_FLOAT(_mm_cvtsi128_si32(v57));
        *(float *)&v53 = COERCE_FLOAT(_mm_cvtsi128_si32(length_low));
      }
      else
      {
        *(float *)v52.m128i_i32 = (float)((float)((float)(*(float *)v52.m128i_i32 * *(float *)v52.m128i_i32)
                                                / (float)(*(float *)length_low.m128i_i32 * -0.0025000002))
                                        + (float)(*(float *)v57.m128i_i32 + v39))
                                * 0.5;
        v54 = COERCE_FLOAT(_mm_cvtsi128_si32(v52));
      }
    }
    else
    {
      v54 = 0.0;
    }
    v61 = *(float *)&v53;
    if ( v42.m128_f32[0] > v40 )
    {
      v61 = v54;
      v54 = *(float *)&v53;
    }
    location.x = p0.x;
    location.z = p0.z;
    location.y = p0.y - v54;
    v83.x = p1.x;
    v83.z = p1.z;
    v62 = v61;
    v83.y = p1.y - v61;
    radius.m128_f32[0] = v54;
    v90.m128_f32[0] = v39;
    v84.m128_f32[0] = v61;
    if ( v54 > 0.0 )
    {
      v79 = (float)(context->configs.scale * 0.5) * x;
      v63 = G3D::Color3::orange();
      v64 = *(_QWORD *)&v63->r;
      *(float *)&v63 = v63->b;
      *(_QWORD *)&v77.x = v64;
      LODWORD(v77.z) = (_DWORD)v63;
      RBX::Constraints::WidgetContext::lineCircular(context, &p0, &location, v79, (const RBX::Color3 *)&v77);
      v62 = v84.m128_f32[0];
      v39 = v90.m128_f32[0];
    }
    if ( v62 > 0.0 )
    {
      v65 = *(RBX::Constraints::WidgetContext **)&box.p1.z;
      v79 = (float)(*(float *)(*(_QWORD *)&box.p1.z + 28LL) * 0.5) * box.p1.x;
      v66 = G3D::Color3::orange();
      v67 = *(_QWORD *)&v66->r;
      *(float *)&v66 = v66->b;
      *(_QWORD *)&v77.x = v67;
      LODWORD(v77.z) = (_DWORD)v66;
      RBX::Constraints::WidgetContext::lineCircular(v65, &p1, &v83, v79, (const RBX::Color3 *)&v77);
      v62 = v84.m128_f32[0];
      v39 = v90.m128_f32[0];
    }
    v68 = (float)(v39 - radius.m128_f32[0]) - v62;
    if ( v68 <= 0.050000001 )
    {
      v72 = (float)(location.z + v83.z) * 0.5;
      _mm_storel_ps(
        (double *)&_p2.x,
        _mm_mul_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&v83.x, (__m128)*(unsigned __int64 *)&location.x),
          *(__m128 *)&stru_3EB1B0.x));
      _p2.z = v72;
      v73 = *(RBX::Constraints::WidgetContext **)&box.p1.z;
      radius.m128_f32[0] = (float)(0.5 * *(float *)(*(_QWORD *)&box.p1.z + 28LL)) * box.p1.x;
      v74 = G3D::Color3::orange();
      v75 = *(_QWORD *)&v74->r;
      *(float *)&v74 = v74->b;
      *(_QWORD *)&v77.x = v75;
      LODWORD(v77.z) = (_DWORD)v74;
      RBX::Constraints::WidgetContext::sphere(v73, &_p2, radius.m128_f32[0], (const RBX::Color3 *)&v77);
    }
    else
    {
      v69 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v83.x, (__m128)*(unsigned __int64 *)&location.x);
      v70 = v83.z - location.z;
      LODWORD(v71) = _mm_shuffle_ps(v69, v69, 229).m128_u32[0];
      _mm_storel_ps((double *)&v77.x, v69);
      v77.z = v70;
      v77.y = 0.0;
      v69.m128_f32[0] = fsqrt((float)(v70 * v70) + (float)((float)(v69.m128_f32[0] * v69.m128_f32[0]) + 0.0));
      radius.m128_i32[0] = v69.m128_i32[0];
      RBX::Constraints::findCatenaryParams(&a, &xLowest, &yLowest, v71, v69.m128_f32[0], v68);
      G3D::Vector3::unitize(&v77, v69.m128_f32[0]);
      _p2.x = location.x;
      _p2.z = location.z;
      _p2.y = location.y - yLowest;
      RBX::Constraints::WidgetRopeSegmentsProcessor::operator()(
        (const RBX::Constraints::WidgetRopeSegmentsProcessor *)&box,
        &_p2,
        &v77,
        radius.m128_f32[0],
        a,
        xLowest);
    }
  }
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *))context->_vptr$WidgetContext + 4))(context);
}


// Address: 0x16f3520 | Name: _ZNK3RBX11Constraints14RopeConstraint25getInGameAdornBoundingBoxERN3G3D15CoordinateFrameERNS2_7Vector3E
bool __fastcall RBX::Constraints::RopeConstraint::getInGameAdornBoundingBox(
        const RBX::Constraints::RopeConstraint *this,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *extent)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Attachment *Attachment0; // rbx
  RBX::Attachment *Attachment1; // r13
  __m128 v8; // xmm0
  float v9; // xmm13_4
  __m128 v10; // xmm11
  __m128 v11; // xmm4
  __m128 v12; // xmm12
  __m128 v13; // xmm15
  __m128 v14; // xmm5
  __m128 v15; // xmm0
  float v16; // xmm8_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm3_4
  __m128i length_low; // xmm2
  __m128 v21; // xmm7
  __m128 v22; // xmm7
  __m128i v23; // xmm6
  int v24; // eax
  float v25; // ecx
  __m128i v27; // xmm0
  __m128i v28; // xmm7
  float v29; // edx
  float v30; // xmm4_4
  float v31; // xmm0_4
  __m128 v32; // xmm0
  float v33; // xmm2_4
  __int128 v34; // xmm0
  float v35; // xmm5_4
  __m128 v36; // xmm3
  float v37; // xmm2_4
  __m128 v38; // xmm1
  float v39; // [rsp+8h] [rbp-E0h]
  float v40; // [rsp+Ch] [rbp-DCh]
  float v41; // [rsp+Ch] [rbp-DCh]
  float v42; // [rsp+10h] [rbp-D8h]
  float v43; // [rsp+14h] [rbp-D4h] BYREF
  RBX::Vector3 a; // [rsp+18h] [rbp-D0h] BYREF
  G3D::Vector3 toVec; // [rsp+28h] [rbp-C0h] BYREF
  float xLowest; // [rsp+34h] [rbp-B4h] BYREF
  RBX::Matrix3 v47; // [rsp+38h] [rbp-B0h] BYREF
  __m128 v48; // [rsp+60h] [rbp-88h]
  __m128 v49; // [rsp+70h] [rbp-78h]
  __m128 v50; // [rsp+80h] [rbp-68h]
  __m128 v51; // [rsp+90h] [rbp-58h]
  __m128 v52; // [rsp+A0h] [rbp-48h]
  __m128 v53; // [rsp+B0h] [rbp-38h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v55; // 0:kr14_12.12

  Attachment0 = RBX::Constraints::Constraint::getAttachment0(this);
  Attachment1 = RBX::Constraints::Constraint::getAttachment1(this);
  PivotInWorld = RBX::Attachment::getPivotInWorld(Attachment0);
  v3.m128_i32[0] = LODWORD(PivotInWorld.x);
  v3.m128_i32[1] = LODWORD(PivotInWorld.y);
  v4.m128_i32[0] = LODWORD(PivotInWorld.z);
  v49 = v3;
  v50 = v4;
  v8 = _mm_shuffle_ps(v3, v3, 229);
  v48 = v8;
  v55 = RBX::Attachment::getPivotInWorld(Attachment1);
  v8.m128_i32[0] = LODWORD(v55.x);
  v8.m128_i32[1] = LODWORD(v55.y);
  v4.m128_i32[0] = LODWORD(v55.z);
  v9 = v48.m128_f32[0];
  v10 = v49;
  v11 = v50;
  v12 = v8;
  v13 = _mm_shuffle_ps(v8, v8, 229);
  v14 = v8;
  v14.m128_f32[0] = v55.x - v49.m128_f32[0];
  v15 = v13;
  v15.m128_f32[0] = v13.m128_f32[0] - v48.m128_f32[0];
  v16 = v55.z - v50.m128_f32[0];
  _mm_storel_ps((double *)&toVec.x, _mm_unpacklo_ps(v14, v15));
  toVec.z = v16;
  toVec.y = 0.0;
  v17 = v14.m128_f32[0] * v14.m128_f32[0];
  v18 = v16 * v16;
  v19 = fsqrt((float)((float)(v14.m128_f32[0] * v14.m128_f32[0]) + 0.0) + (float)(v16 * v16));
  if ( v19 <= 0.0099999998 )
    return 0;
  length_low = (__m128i)LODWORD(this->length);
  v21 = _mm_sub_ps(_mm_unpacklo_ps(v11, v10), _mm_unpacklo_ps(v4, v12));
  v22 = _mm_mul_ps(v21, v21);
  v53 = v12;
  v52 = v4;
  v42 = v19;
  v51 = v13;
  if ( fsqrt(
         (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0]
               + (float)((float)(v9 - v13.m128_f32[0]) * (float)(v9 - v13.m128_f32[0])))
       + v22.m128_f32[0]) >= *(float *)length_low.m128i_i32 )
  {
    v40 = fminf(fminf(v13.m128_f32[0], v9), INFINITY);
  }
  else
  {
    v23 = 0;
    *(float *)v23.m128i_i32 = fsqrt(v18 + v17);
    *(float *)&v24 = 0.0;
    if ( (float)(fsqrt(
                   (float)(*(float *)length_low.m128i_i32 * *(float *)length_low.m128i_i32)
                 - (float)(v15.m128_f32[0] * v15.m128_f32[0]))
               * 0.050000001) >= *(float *)v23.m128i_i32 )
    {
      v27 = (__m128i)_mm_and_ps(v15, (__m128)xmmword_3E5B40);
      v28 = length_low;
      *(float *)v28.m128i_i32 = *(float *)length_low.m128i_i32 - *(float *)v27.m128i_i32;
      if ( *(float *)v23.m128i_i32 <= (float)(0.050000001
                                            * (float)(*(float *)length_low.m128i_i32 - *(float *)v27.m128i_i32)) )
      {
        *(float *)v28.m128i_i32 = (float)(*(float *)v28.m128i_i32 + (float)(*(float *)v23.m128i_i32 / -0.050000001))
                                * 0.5;
        *(float *)v27.m128i_i32 = *(float *)v27.m128i_i32 + *(float *)v28.m128i_i32;
        v25 = COERCE_FLOAT(_mm_cvtsi128_si32(v27));
        *(float *)&v24 = COERCE_FLOAT(_mm_cvtsi128_si32(v28));
      }
      else
      {
        *(float *)v23.m128i_i32 = (float)((float)((float)(*(float *)v23.m128i_i32 * *(float *)v23.m128i_i32)
                                                / (float)(*(float *)v28.m128i_i32 * -0.0025000002))
                                        + (float)(*(float *)v27.m128i_i32 + *(float *)length_low.m128i_i32))
                                * 0.5;
        v25 = COERCE_FLOAT(_mm_cvtsi128_si32(v23));
      }
    }
    else
    {
      v25 = 0.0;
    }
    v29 = *(float *)&v24;
    if ( v13.m128_f32[0] > v9 )
    {
      v29 = v25;
      v25 = *(float *)&v24;
    }
    v30 = v9 - v25;
    if ( v25 <= 0.0 )
      v31 = INFINITY;
    else
      v31 = fminf(fminf(v30, v9), INFINITY);
    v39 = v31;
    v32 = v13;
    v32.m128_f32[0] = v13.m128_f32[0] - v29;
    if ( v29 > 0.0 )
      v39 = fminf(fminf(v32.m128_f32[0], v13.m128_f32[0]), v39);
    v33 = (float)(*(float *)length_low.m128i_i32 - v25) - v29;
    if ( v33 <= 0.050000001 )
    {
      v40 = fminf((float)(v30 + v32.m128_f32[0]) * 0.5, v39);
    }
    else
    {
      v32.m128_f32[0] = v32.m128_f32[0] - v30;
      v41 = v9 - v25;
      _mm_storel_ps((double *)&v47, _mm_shuffle_ps(_mm_shuffle_ps(v32, v14, 0), v14, 226));
      v47.elt[0][2] = v16;
      v47.elt[0][1] = 0.0;
      v4.m128_f32[0] = fsqrt(v18 + (float)(v17 + 0.0));
      RBX::Constraints::findCatenaryParams(&a.x, &xLowest, &v43, v32.m128_f32[0], v4.m128_f32[0], v33);
      G3D::Vector3::unitize((G3D::Vector3 *)&v47, v4.m128_f32[0]);
      v40 = fminf(v41 - v43, v39);
    }
  }
  G3D::Vector3::unitize(&toVec, v4.m128_f32[0]);
  _mm_storel_ps((double *)&a.x, (__m128)0x3F800000u);
  a.z = 0.0;
  RBX::Math::fromVectorToVectorRotationImproved(&v47, &a, &toVec);
  cframe->rotation.elt[2][2] = v47.elt[2][2];
  v34 = *(_OWORD *)&v47.elt[0][0];
  *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v47.elt[1][1];
  *(_OWORD *)&cframe->rotation.elt[0][0] = v34;
  v35 = fmaxf(v51.m128_f32[0], v48.m128_f32[0]);
  v36 = v53;
  v36.m128_f32[0] = (float)(v53.m128_f32[0] + v49.m128_f32[0]) * 0.5;
  v37 = (float)(v50.m128_f32[0] + v52.m128_f32[0]) * 0.5;
  v38 = (__m128)LODWORD(v40);
  v38.m128_f32[0] = (float)(v40 + v35) * 0.5;
  _mm_storel_ps((double *)&cframe->translation.x, _mm_unpacklo_ps(v36, v38));
  cframe->translation.z = v37;
  *(float *)&v34 = this->thickness;
  extent->x = v42 + *(float *)&v34;
  extent->y = (float)(v35 - v40) + *(float *)&v34;
  LODWORD(extent->z) = v34;
  return 1;
}


// Address: 0x16f3930 | Name: _ZN3RBX11Constraints14RopeConstraint16initParamsInToolEv
void __fastcall RBX::Constraints::RopeConstraint::initParamsInTool(RBX::Constraints::RopeConstraint *this)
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
  float v13; // eax
  __m128 v14; // [rsp+0h] [rbp-38h]
  __m128 v15; // [rsp+10h] [rbp-28h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v17; // 0:kr14_12.12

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
      v15 = v1;
      v14 = v2;
      v17 = RBX::Attachment::getPivotInWorld(v5);
      v1.m128_i32[0] = LODWORD(v17.x);
      v1.m128_i32[1] = LODWORD(v17.y);
      v2.m128_i32[0] = LODWORD(v17.z);
      v6 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
      v7 = _mm_unpacklo_ps(v2, v1);
      v8 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
      v9 = _mm_sub_ps(_mm_unpacklo_ps(v14, v15), v7);
      v10 = (float)(v6 - v8) * (float)(v6 - v8);
      v11 = _mm_mul_ps(v9, v9);
      v12 = (__m128i)_mm_shuffle_ps(v11, v11, 229);
      *(float *)v12.m128i_i32 = fsqrt((float)(*(float *)v12.m128i_i32 + v10) + v11.m128_f32[0]);
      v13 = COERCE_FLOAT(_mm_cvtsi128_si32(v12));
      if ( *(float *)v12.m128i_i32 <= 0.0 )
        v13 = 0.0;
      if ( this->length != v13 )
      {
        this->length = v13;
        this->insideOfSphereConstraint->radius = v13;
        RBX::Instance::raisePropertyChanged(this, &stru_2A37728);
      }
      RBX::Constraints::Constraint::setVisible(this, 1);
    }
  }
}


// Address: 0x16f3a20 | Name: _Z22Class_getDescriptorPtrPN3RBX11Constraints14RopeConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Constraints::RopeConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A37888;
  if ( !qword_2A37888 )
  {
    if ( !(_BYTE)byte_2A37BD0 )
    {
      if ( __cxa_guard_acquire(&byte_2A37BD0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A37890,
          DescriptorPtr,
          "RopeConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A37BC8._vptr$ICreator = (int (**)(void))&off_28D4158;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A37898, &stru_2A37BC8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Constraints::RopeConstraint,true>::~ClassRegistrar,
          &unk_2A37890,
          &dso_handle);
        __cxa_guard_release(&byte_2A37BD0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A37890;
    qword_2A37888 = (RBX::Reflection::ClassDescriptor *)&unk_2A37890;
  }
  return result;
}


// Address: 0x16f3b80 | Name: _Z16Class_getNamePtrPN3RBX11Constraints14RopeConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Constraints::RopeConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A37BD8;
  if ( !qword_2A37BD8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A37BD8 = (RBX::Constraints::RopeConstraint *)result;
  }
  return result;
}


// Address: 0x16f3bb0 | Name: _ZN3RBX11ConstraintsL18findCatenaryParamsERfS1_S1_fff
void __fastcall RBX::Constraints::findCatenaryParams(
        float *a,
        float *xLowest,
        float *yLowest,
        float h,
        float d,
        float s)
{
  double v7; // xmm3_8
  double v8; // xmm0_8
  double v9; // xmm0_8
  double v10; // xmm0_8
  double v11; // xmm0_8
  double v12; // xmm3_8
  double v13; // xmm0_8
  float v14; // xmm1_4
  double v15; // [rsp+0h] [rbp-48h]
  double v16; // [rsp+0h] [rbp-48h]
  double v17; // [rsp+0h] [rbp-48h]
  double v18; // [rsp+8h] [rbp-40h]
  double v19; // [rsp+8h] [rbp-40h]
  double v22; // [rsp+28h] [rbp-20h]

  v22 = fsqrt((float)(s * s) - (float)(h * h));
  v7 = d / v22;
  if ( v7 >= 0.1 )
  {
    if ( v7 >= 0.9 )
      v9 = 0.28868 * (v7 * v7) / sqrt(1.0 - v7 * v7);
    else
      v9 = v7 / (1.0 - v7) * (-0.196243 * v7 * v7 + 0.1462089 * v7 + 0.0907154585);
  }
  else
  {
    v15 = 0.230155 * v7 + 0.13443391;
    v8 = pow(v7, 1.15);
    v7 = d / v22;
    v9 = v8 * v15;
  }
  v18 = v7 / v9;
  v16 = 1.0 / (v7 * v7);
  v10 = exp(v7 / v9);
  v19 = (v10 + 1.0 / v10 + -2.0 + v10 + 1.0 / v10 + -2.0 - (v10 - 1.0 / v10) * v18)
      * v18
      / (v18 * v18 * v16 + v10 + 1.0 / v10 + -2.0 - (v10 - 1.0 / v10) * v18);
  v11 = exp(v19);
  v12 = (v11 + 1.0 / v11 + -2.0 + v11 + 1.0 / v11 + -2.0 - (v11 - 1.0 / v11) * v19)
      * v19
      / (v19 * v19 * v16 + v11 + 1.0 / v11 + -2.0 - (v11 - 1.0 / v11) * v19);
  v13 = exp(v12);
  v14 = d
      / v22
      / ((v13 + 1.0 / v13 + -2.0 + v13 + 1.0 / v13 + -2.0 - (v13 - 1.0 / v13) * v12)
       * v12
       / (v12 * v12 * v16 + v13 + 1.0 / v13 + -2.0 - (v13 - 1.0 / v13) * v12))
      * v22;
  *a = v14;
  *(float *)&v13 = expf(d / v14);
  *(float *)&v13 = logf((float)((float)(*(float *)&v13 + -1.0) * v14) / (float)(h + s)) * v14;
  *xLowest = *(float *)&v13;
  v17 = *a;
  *(float *)&v13 = (coshf(*(float *)&v13 / *a) + -1.0) * v17;
  *yLowest = *(float *)&v13;
}


// Address: 0x16f4520 | Name: _ZNK3RBX11Constraints32InGameAdornRopeSegmentsProcessorclERKN3G3D7Vector3ES5_b
void __fastcall RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(
        const RBX::Constraints::InGameAdornRopeSegmentsProcessor *this,
        const RBX::Vector3 *p0,
        const RBX::Vector3 *p1,
        bool invalid)
{
  float v5; // xmm2_4
  __m128 v6; // xmm0
  float v7; // xmm3_4
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm4
  __m128 v12; // xmm5
  __m128 v13; // xmm4
  __m128 v14; // xmm6
  float v15; // xmm2_4
  RBX::Adorn *adorn; // rbp
  float v17; // [rsp+Ch] [rbp-DCh]
  float v18[4]; // [rsp+10h] [rbp-D8h] BYREF
  G3D::Vector3 rkV; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-B8h] BYREF
  float v21; // [rsp+38h] [rbp-B0h]
  float v22; // [rsp+3Ch] [rbp-ACh]
  G3D::Vector3 rkU; // [rsp+40h] [rbp-A8h] BYREF
  G3D::Vector3 rkW; // [rsp+50h] [rbp-98h] BYREF
  G3D::Matrix3 v25; // [rsp+60h] [rbp-88h] BYREF
  __int64 v26; // [rsp+84h] [rbp-64h] BYREF
  float v27; // [rsp+8Ch] [rbp-5Ch]
  __int128 v28; // [rsp+90h] [rbp-58h] BYREF
  G3D::Color4 v29; // [rsp+A8h] [rbp-40h] BYREF

  v5 = p1->z - p0->z;
  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v17 = fsqrt((float)(v5 * v5) + (float)((float)(v7 * v7) + (float)(v6.m128_f32[0] * v6.m128_f32[0])));
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 / v17;
  _mm_storel_ps((double *)&rkW.x, _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v6));
  rkW.z = v5 * (float)(1.0 / v17);
  rkU = this->attachmentSecondaryAxis1;
  v9 = (__m128)*(unsigned __int64 *)&this->attachmentAxis1.y;
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)&this->attachmentSecondaryAxis1.y);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v10, 229);
  v12 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->attachmentSecondaryAxis1.x), v11, 0), v11, 226),
          v9);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v14 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->attachmentAxis1.x), v13, 0), v13, 226), v10);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * this->attachmentAxis1.x)
                  - (float)(v9.m128_f32[0] * this->attachmentSecondaryAxis1.x);
  _mm_storel_ps((double *)&rkV.x, _mm_xor_ps(_mm_sub_ps(v12, v14), *(__m128 *)&stru_3E4970.x));
  rkV.z = -v10.m128_f32[0];
  G3D::Vector3::generateStableOrthonormalBasis(&rkU, &rkV, &rkW, 1);
  *(_OWORD *)&v25.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v25.elt[1][1] = 0x3F800000u;
  v25.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v26, (__m128)0LL);
  v27 = 0.0;
  G3D::Matrix3::setColumn(&v25, 0, &rkW);
  G3D::Matrix3::setColumn(&v25, 1, &rkU);
  G3D::Matrix3::setColumn(&v25, 2, &rkV);
  v15 = (float)(p0->z + p1->z) * 0.5;
  _mm_storel_ps(
    (double *)&v26,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&p1->x, (__m128)*(unsigned __int64 *)&p0->x),
      *(__m128 *)&stru_3EB1B0.x));
  v27 = v15;
  v9.m128_i32[0] = LODWORD(this->radius);
  v21 = v15;
  v20 = v26;
  v22 = (float)(v17 * 0.5) + v9.m128_f32[0];
  adorn = this->adorn;
  v18[0] = v17 * 0.5;
  v18[1] = v9.m128_f32[0];
  v18[2] = v9.m128_f32[0];
  G3D::Color4::Color4(&v29, &this->color);
  v28 = 0;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, float *, __int64 *, G3D::Color4 *, __int128 *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v25,
    v18,
    &v20,
    &v29,
    &v28,
    2,
    0,
    7,
    0);
}


// Address: 0x16f4780 | Name: _ZNK3RBX11Constraints32InGameAdornRopeSegmentsProcessorclERKN3G3D7Vector3ES5_fff
void __fastcall RBX::Constraints::InGameAdornRopeSegmentsProcessor::operator()(
        const RBX::Constraints::InGameAdornRopeSegmentsProcessor *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *spanDirection,
        __m128 d,
        __m128 a,
        __m128 xLowest)
{
  __m128 v7; // xmm0
  __m128 x_low; // xmm2
  __m128 v9; // xmm3
  __m128 v10; // xmm0
  float v11; // xmm1_4
  __m128 z_low; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  float v17; // xmm12_4
  __int32 v18; // xmm10_4
  float v19; // xmm9_4
  __m128 v20; // xmm14
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  __m128 v23; // xmm4
  __m128 v24; // xmm6
  __m128 v25; // xmm6
  float v26; // xmm6_4
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm3
  __m128 v30; // xmm5
  __m128 v31; // xmm5
  float v32; // xmm1_4
  __m128 v33; // xmm4
  float v34; // xmm5_4
  __m128 v35; // xmm3
  __m128 v36; // xmm3
  float v37; // xmm3_4
  __m128 v38; // xmm2
  __m128 v39; // xmm6
  __m128 v40; // xmm2
  __m128 v41; // xmm2
  __m128 v42; // xmm2
  __m128 v43; // xmm1
  __m128 v44; // xmm3
  __m128 v45; // xmm2
  float v46; // xmm8_4
  __m128 v47; // xmm0
  float v48; // xmm4_4
  __m128 v49; // xmm6
  __m128 v50; // xmm7
  __m128 v51; // xmm7
  __int32 v52; // xmm2_4
  float radius; // xmm0_4
  RBX::Adorn *adorn; // rbx
  __m128 v55; // xmm1
  float v56; // xmm8_4
  __m128 v57; // xmm2
  __m128 v58; // xmm0
  float v59; // xmm0_4
  __m128 v60; // xmm1
  __m128 v61; // xmm1
  __m128 v62; // xmm0
  float v63; // xmm5_4
  float v64; // xmm3_4
  __m128 v65; // xmm3
  __m128 v66; // xmm3
  __m128 v67; // xmm2
  __m128 v68; // xmm8
  float z; // xmm11_4
  float v70; // xmm14_4
  __m128 v71; // xmm15
  __m128 v72; // xmm6
  float v73; // xmm4_4
  __m128 v74; // xmm7
  __m128 v75; // xmm5
  __m128 v76; // xmm5
  float v77; // xmm10_4
  __m128 v78; // xmm6
  __m128 v79; // xmm8
  float v80; // xmm11_4
  __m128 v81; // xmm1
  float v82; // xmm11_4
  __m128 v83; // xmm1
  __m128 v84; // xmm1
  float v85; // xmm4_4
  G3D::Vector3 v86; // [rsp+0h] [rbp-1E8h] BYREF
  __int128 v87; // [rsp+10h] [rbp-1D8h] BYREF
  G3D::Vector3 pt; // [rsp+20h] [rbp-1C8h] BYREF
  G3D::Line vector; // [rsp+30h] [rbp-1B8h] BYREF
  __m128 v90; // [rsp+50h] [rbp-198h]
  G3D::Vector3 p1; // [rsp+60h] [rbp-188h] BYREF
  G3D::Vector3 p0; // [rsp+70h] [rbp-178h] BYREF
  __m128 v93; // [rsp+80h] [rbp-168h]
  __m128 v94; // [rsp+90h] [rbp-158h]
  __m128 v95; // [rsp+A0h] [rbp-148h]
  G3D::Line line0; // [rsp+B0h] [rbp-138h] BYREF
  __m128 v97; // [rsp+D0h] [rbp-118h]
  __m128 v98; // [rsp+E0h] [rbp-108h]
  __m128 v99; // [rsp+F0h] [rbp-F8h]
  __m128 v100; // [rsp+100h] [rbp-E8h]
  G3D::Line v101; // [rsp+110h] [rbp-D8h] BYREF
  __m128 v102; // [rsp+130h] [rbp-B8h]
  G3D::Matrix3 v103; // [rsp+140h] [rbp-A8h] BYREF
  RBX::Vector3 v104; // [rsp+164h] [rbp-84h] BYREF
  G3D::Line line1; // [rsp+170h] [rbp-78h] BYREF
  __m128 v106; // [rsp+190h] [rbp-58h]
  __m128 v107; // [rsp+1A0h] [rbp-48h]
  __m128 v108; // [rsp+1B0h] [rbp-38h]
  G3D::Vector3 v109; // 0:kr00_12.12
  G3D::Vector3 v110; // 0:kr14_12.12

  v90 = xLowest;
  v95 = a;
  v100 = d;
  *(_OWORD *)&v103.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v103.elt[1][1] = 0x3F800000u;
  v103.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v104.x, (__m128)0LL);
  v104.z = 0.0;
  G3D::Matrix3::setColumn(&v103, 0, spanDirection);
  vector._vptr$Line = (int (**)(void))0x3F80000000000000LL;
  vector._point.x = 0.0;
  G3D::Matrix3::setColumn(&v103, 1, (const G3D::Vector3 *)&vector);
  v7 = (__m128)_mm_loadl_epi64((const __m128i *)&spanDirection->y);
  x_low = (__m128)LODWORD(spanDirection->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * 0.0;
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v10 = _mm_mul_ps(v7, (__m128)xmmword_3E5050);
  v11 = spanDirection->x - v10.m128_f32[0];
  _mm_storel_ps((double *)&vector, _mm_sub_ps(v10, _mm_shuffle_ps(_mm_shuffle_ps(x_low, v9, 0), v9, 226)));
  vector._point.x = v11;
  G3D::Matrix3::setColumn(&v103, 2, (const G3D::Vector3 *)&vector);
  v104 = *basePoint;
  v107 = (__m128)*(unsigned __int64 *)&spanDirection->x;
  z_low = (__m128)LODWORD(spanDirection->z);
  v99 = z_low;
  v97 = (__m128)*(unsigned __int64 *)&basePoint->x;
  v94 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v90, v90, 224), v107), v97);
  v102 = _mm_shuffle_ps(v94, v94, 229);
  v98 = (__m128)LODWORD(basePoint->z);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v90.m128_f32[0]) + v98.m128_f32[0];
  v93 = z_low;
  v86 = *basePoint;
  v13 = 0;
  v13.m128_f32[0] = coshf((float)(0.0 - v90.m128_f32[0]) / v95.m128_f32[0]) + -1.0;
  x_low.m128_i32[0] = v95.m128_i32[0];
  v106 = _mm_add_ps(
           _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v86.y), v97, 0), v97, 226),
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v95, v107, 0), v107, 226), _mm_unpacklo_ps(v100, v13)));
  v108 = _mm_shuffle_ps(v106, v106, 229);
  LODWORD(v86.y) = v108.m128_i32[0];
  v14 = v100;
  v15 = (__m128)_mm_shuffle_epi32((__m128i)v97, 229);
  v15.m128_f32[0] = v15.m128_f32[0]
                  + (float)(*(float *)_mm_shuffle_epi32((__m128i)v107, 229).m128i_i32 * v100.m128_f32[0]);
  v97 = v15;
  _mm_storel_ps((double *)&pt.x, _mm_shuffle_ps(_mm_shuffle_ps(v15, v106, 0), v106, 226));
  v16 = v14;
  v16.m128_f32[0] = coshf((float)(v14.m128_f32[0] - v90.m128_f32[0]) / x_low.m128_f32[0]);
  v17 = v93.m128_f32[0];
  v18 = v100.m128_i32[0];
  v19 = v95.m128_f32[0];
  v16.m128_f32[0] = v16.m128_f32[0] + -1.0;
  v20 = _mm_add_ps(_mm_unpacklo_ps(v97, v98), _mm_mul_ps(_mm_unpacklo_ps(v16, v100), _mm_unpacklo_ps(v95, v99)));
  v21 = _mm_shuffle_ps(v20, v20, 229);
  LODWORD(pt.z) = v21.m128_i32[0];
  LODWORD(pt.y) = v20.m128_i32[0];
  v87 = 0;
  v22 = v21;
  v23 = _mm_mul_ps(_mm_add_ps(_mm_unpacklo_ps((__m128)LODWORD(v86.x), v20), v106), *(__m128 *)&stru_3EB1B0.x);
  v22.m128_f32[0] = (float)(v21.m128_f32[0] + v86.z) * 0.5;
  v24 = _mm_sub_ps(v20, _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v86.z), v108, 0), v108, 226));
  v25 = _mm_mul_ps(v24, v24);
  v26 = (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0]
              + (float)((float)((float)(v106.m128_f32[0] - v86.x) * (float)(v106.m128_f32[0] - v86.x)) + v25.m128_f32[0]))
      * 0.25;
  v27 = _mm_shuffle_ps(v23, v23, 229);
  v28 = _mm_shuffle_ps(_mm_shuffle_ps(v22, v27, 0), v27, 226);
  v29 = _mm_shuffle_ps(_mm_shuffle_ps(v93, v102, 0), v102, 226);
  v30 = _mm_sub_ps(v28, v29);
  v31 = _mm_mul_ps(v30, v30);
  if ( v26 <= (float)(_mm_shuffle_ps(v31, v31, 229).m128_f32[0]
                    + (float)((float)((float)(v23.m128_f32[0] - v94.m128_f32[0])
                                    * (float)(v23.m128_f32[0] - v94.m128_f32[0]))
                            + v31.m128_f32[0])) )
  {
    v33 = _mm_mul_ps(_mm_add_ps(_mm_unpacklo_ps(v106, v20), v94), *(__m128 *)&stru_3EB1B0.x);
    v34 = (float)(v93.m128_f32[0] + v21.m128_f32[0]) * 0.5;
    v35 = _mm_sub_ps(v29, v20);
    v36 = _mm_mul_ps(v35, v35);
    v37 = (float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0]
                + (float)((float)((float)(v94.m128_f32[0] - v106.m128_f32[0])
                                * (float)(v94.m128_f32[0] - v106.m128_f32[0]))
                        + v36.m128_f32[0]))
        * 0.25;
    v38 = v33;
    v38.m128_f32[0] = v34;
    v39 = v106;
    v39.m128_f32[0] = v86.z;
    v40 = _mm_sub_ps(v38, v39);
    v41 = _mm_mul_ps(v40, v40);
    if ( v37 <= (float)((float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0]
                              + (float)((float)(v33.m128_f32[0] - v86.x) * (float)(v33.m128_f32[0] - v86.x)))
                      + v41.m128_f32[0]) )
    {
      v42 = _mm_shuffle_ps(_mm_shuffle_ps(v106, (__m128)LODWORD(v86.x), 1), (__m128)LODWORD(v86.x), 226);
      v44 = v93;
      v43 = _mm_mul_ps(_mm_add_ps(v94, v42), *(__m128 *)&stru_3EB1B0.x);
      v44.m128_f32[0] = (float)(v93.m128_f32[0] + v86.z) * 0.5;
      v45 = _mm_sub_ps(v42, v94);
      v46 = v86.z - v93.m128_f32[0];
      v47 = _mm_mul_ps(v45, v45);
      v48 = (float)(v46 * v46) + (float)(_mm_shuffle_ps(v47, v47, 229).m128_f32[0] + v47.m128_f32[0]);
      v49 = _mm_shuffle_ps(v43, v43, 229);
      v50 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v49, 0), v49, 226), v20);
      v51 = _mm_mul_ps(v50, v50);
      if ( (float)(0.25 * v48) <= (float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0]
                                        + (float)((float)((float)(v43.m128_f32[0] - v106.m128_f32[0])
                                                        * (float)(v43.m128_f32[0] - v106.m128_f32[0]))
                                                + v51.m128_f32[0])) )
      {
        v55 = (__m128)0x3F800000u;
        v55.m128_f32[0] = 1.0 / fsqrt(v48);
        v56 = v46 * v55.m128_f32[0];
        v57 = _mm_mul_ps(v45, _mm_shuffle_ps(v55, v55, 224));
        vector._vptr$Line = (int (**)(void))&edgeLine1;
        _mm_storel_ps((double *)&vector._point.x, v94);
        vector._point.z = v17;
        v55.m128_f32[0] = _mm_shuffle_ps(v57, v57, 229).m128_f32[0];
        v58.m128_u64[1] = 0;
        v59 = fsqrt(
                (float)(v56 * v56)
              + (float)((float)(v55.m128_f32[0] * v55.m128_f32[0]) + (float)(v57.m128_f32[0] * v57.m128_f32[0])));
        v60 = (__m128)0x3F800000u;
        v60.m128_f32[0] = 1.0 / v59;
        _mm_storel_ps((double *)&vector._direction.x, _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v57));
        vector._direction.z = v56 * (float)(1.0 / v59);
        v109 = G3D::Line::closestPoint(&vector, &pt);
        v58.m128_i32[0] = LODWORD(v109.x);
        v58.m128_i32[1] = LODWORD(v109.y);
        v98 = v58;
        v99.m128_i32[0] = LODWORD(v109.z);
        v61 = _mm_sub_ps((__m128)*(unsigned __int64 *)&pt.x, v94);
        v62 = (__m128)LODWORD(pt.z);
        v63 = v93.m128_f32[0];
        v64 = _mm_shuffle_ps(v61, v61, 229).m128_f32[0];
        v57.m128_f32[0] = fsqrt(
                            (float)((float)(pt.z - v93.m128_f32[0]) * (float)(pt.z - v93.m128_f32[0]))
                          + (float)((float)(v64 * v64) + (float)(v61.m128_f32[0] * v61.m128_f32[0])));
        v65 = (__m128)0x3F800000u;
        v65.m128_f32[0] = 1.0 / v57.m128_f32[0];
        v62.m128_f32[0] = (float)(pt.z - v93.m128_f32[0]) * (float)(1.0 / v57.m128_f32[0]);
        v66 = _mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), v61);
        v101._vptr$Line = (int (**)(void))&edgeLine1;
        _mm_storel_ps((double *)&v101._point.x, v94);
        v101._point.z = v63;
        v57.m128_f32[0] = _mm_shuffle_ps(v66, v66, 229).m128_f32[0];
        v61.m128_f32[0] = fsqrt(
                            (float)(v62.m128_f32[0] * v62.m128_f32[0])
                          + (float)((float)(v57.m128_f32[0] * v57.m128_f32[0])
                                  + (float)(v66.m128_f32[0] * v66.m128_f32[0])));
        v67 = (__m128)0x3F800000u;
        v67.m128_f32[0] = 1.0 / v61.m128_f32[0];
        _mm_storel_ps((double *)&v101._direction.x, _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), v66));
        v101._direction.z = v62.m128_f32[0] * (float)(1.0 / v61.m128_f32[0]);
        v110 = G3D::Line::closestPoint(&v101, &v86);
        v62.m128_i32[0] = LODWORD(v110.x);
        v62.m128_i32[1] = LODWORD(v110.y);
        v68 = (__m128)*(unsigned __int64 *)&v86.x;
        z = v86.z;
        v70 = v93.m128_f32[0];
        v71 = _mm_add_ps(v94, (__m128)*(unsigned __int64 *)&pt.x);
        v72 = _mm_sub_ps((__m128)*(unsigned __int64 *)&pt.x, v98);
        v73 = pt.z;
        v67.m128_f32[0] = _mm_shuffle_ps(v72, v72, 229).m128_f32[0];
        v74 = (__m128)0x3F800000u;
        v75 = (__m128)0x3F800000u;
        v75.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)((float)(pt.z - v99.m128_f32[0]) * (float)(pt.z - v99.m128_f32[0]))
                          + (float)((float)(v67.m128_f32[0] * v67.m128_f32[0])
                                  + (float)(v72.m128_f32[0] * v72.m128_f32[0])));
        v66.m128_f32[0] = (float)(pt.z - v99.m128_f32[0]) * v75.m128_f32[0];
        v76 = _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), v72);
        v77 = (float)(v93.m128_f32[0] + v86.z) * 0.5;
        line0._vptr$Line = (int (**)(void))&edgeLine1;
        _mm_storel_ps(
          (double *)&line0._point.x,
          _mm_mul_ps(_mm_add_ps(v94, (__m128)*(unsigned __int64 *)&v86.x), *(__m128 *)&stru_3EB1B0.x));
        line0._point.z = v77;
        v72.m128_f32[0] = _mm_shuffle_ps(v76, v76, 229).m128_f32[0];
        v67.m128_f32[0] = fsqrt(
                            (float)(v66.m128_f32[0] * v66.m128_f32[0])
                          + (float)((float)(v72.m128_f32[0] * v72.m128_f32[0])
                                  + (float)(v76.m128_f32[0] * v76.m128_f32[0])));
        v78 = (__m128)0x3F800000u;
        v78.m128_f32[0] = 1.0 / v67.m128_f32[0];
        _mm_storel_ps((double *)&line0._direction.x, _mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), v76));
        line0._direction.z = v66.m128_f32[0] * (float)(1.0 / v67.m128_f32[0]);
        v79 = _mm_sub_ps(v68, v62);
        v80 = z - v110.z;
        v61.m128_f32[0] = _mm_shuffle_ps(v79, v79, 229).m128_f32[0];
        v62.m128_f32[0] = fsqrt(
                            (float)(v80 * v80)
                          + (float)((float)(v61.m128_f32[0] * v61.m128_f32[0])
                                  + (float)(v79.m128_f32[0] * v79.m128_f32[0])));
        v81 = (__m128)0x3F800000u;
        v81.m128_f32[0] = 1.0 / v62.m128_f32[0];
        v82 = v80 * (float)(1.0 / v62.m128_f32[0]);
        v83 = _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), v79);
        line1._vptr$Line = (int (**)(void))&edgeLine1;
        _mm_storel_ps((double *)&line1._point.x, _mm_mul_ps(v71, *(__m128 *)&stru_3EB1B0.x));
        line1._point.z = (float)(v73 + v70) * 0.5;
        v67.m128_f32[0] = _mm_shuffle_ps(v83, v83, 229).m128_f32[0];
        v74.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v82 * v82)
                          + (float)((float)(v67.m128_f32[0] * v67.m128_f32[0])
                                  + (float)(v83.m128_f32[0] * v83.m128_f32[0])));
        _mm_storel_ps((double *)&line1._direction.x, _mm_mul_ps(_mm_shuffle_ps(v74, v74, 224), v83));
        line1._direction.z = v82 * v74.m128_f32[0];
        *(_QWORD *)&p0.x = 0;
        p0.z = 0.0;
        *(_QWORD *)&p1.x = 0;
        p1.z = 0.0;
        G3D::Line::closestPoints(&line0, &line1, &p0, &p1);
        v84 = _mm_mul_ps(
                _mm_add_ps((__m128)*(unsigned __int64 *)&p1.x, (__m128)*(unsigned __int64 *)&p0.x),
                *(__m128 *)&stru_3EB1B0.x);
        v62.m128_f32[0] = (float)(p0.z + p1.z) * 0.5;
        v85 = v94.m128_f32[0] - v84.m128_f32[0];
        v67.m128_f32[0] = v86.x - v84.m128_f32[0];
        v66.m128_f32[0] = pt.x - v84.m128_f32[0];
        _mm_storel_ps((double *)&v87, v84);
        v84.m128_f32[0] = _mm_shuffle_ps(v84, v84, 229).m128_f32[0];
        DWORD2(v87) = v62.m128_i32[0];
        v32 = (float)(fsqrt(
                        (float)((float)(pt.z - v62.m128_f32[0]) * (float)(pt.z - v62.m128_f32[0]))
                      + (float)((float)((float)(pt.y - v84.m128_f32[0]) * (float)(pt.y - v84.m128_f32[0]))
                              + (float)(v66.m128_f32[0] * v66.m128_f32[0])))
                    + (float)(fsqrt(
                                (float)((float)(v86.z - v62.m128_f32[0]) * (float)(v86.z - v62.m128_f32[0]))
                              + (float)((float)((float)(v86.y - v84.m128_f32[0]) * (float)(v86.y - v84.m128_f32[0]))
                                      + (float)(v67.m128_f32[0] * v67.m128_f32[0])))
                            + fsqrt(
                                (float)((float)(v93.m128_f32[0] - v62.m128_f32[0])
                                      * (float)(v93.m128_f32[0] - v62.m128_f32[0]))
                              + (float)((float)((float)(v102.m128_f32[0] - v84.m128_f32[0])
                                              * (float)(v102.m128_f32[0] - v84.m128_f32[0]))
                                      + (float)(v85 * v85)))))
            / 3.0;
        *((float *)&v87 + 3) = v32;
        v19 = v95.m128_f32[0];
        v52 = v90.m128_i32[0];
        v18 = v100.m128_i32[0];
        goto LABEL_8;
      }
      _mm_storel_ps((double *)&v87, v43);
      DWORD2(v87) = v44.m128_i32[0];
      v32 = fsqrt(0.25 * v48);
    }
    else
    {
      _mm_storel_ps((double *)&v87, v33);
      *((float *)&v87 + 2) = v34;
      v32 = fsqrt(v37);
    }
  }
  else
  {
    _mm_storel_ps((double *)&v87, v23);
    *((float *)&v87 + 2) = (float)(v21.m128_f32[0] + v86.z) * 0.5;
    v32 = fsqrt(v26);
  }
  *((float *)&v87 + 3) = v32;
  v52 = v90.m128_i32[0];
LABEL_8:
  radius = this->radius;
  *((float *)&v87 + 3) = v32 + radius;
  vector._vptr$Line = (int (**)(void))__PAIR64__(v52, v18);
  vector._point.x = v19;
  vector._point.y = radius;
  adorn = this->adorn;
  line0._vptr$Line = (int (**)(void))0x3F8000003F800000LL;
  line0._point.x = 1.0;
  G3D::Color4::Color4((G3D::Color4 *)&v101, &this->color);
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, G3D::Line *, __int128 *, G3D::Line *, G3D::Line *, __int64, __int64, __int64, _QWORD))(*(_QWORD *)adorn + 296LL))(
    adorn,
    &v103,
    &line0,
    &v87,
    &v101,
    &vector,
    3,
    64,
    9,
    0);
}


// Address: 0x16f5370 | Name: _ZN3RBX11Constraints36RayIntersectionRopeSegmentsProcessorclERKN3G3D7Vector3ES5_fff
void __fastcall RBX::Constraints::RayIntersectionRopeSegmentsProcessor::operator()(
        RBX::Constraints::RayIntersectionRopeSegmentsProcessor *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *spanDirection,
        float d,
        float a,
        float xLowest)
{
  int v7; // ebp
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm9
  float z; // xmm10_4
  __m128 v15; // xmm4
  float v16; // xmm5_4
  __m128 v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm1
  float *p_capsule; // rax
  __m128 v24; // [rsp+10h] [rbp-A8h]
  G3D::Vector3 _p2; // [rsp+20h] [rbp-98h] BYREF
  G3D::Vector3 _p1; // [rsp+30h] [rbp-88h] BYREF
  __m128 v27; // [rsp+40h] [rbp-78h]
  __m128 v28; // [rsp+50h] [rbp-68h]
  G3D::Capsule capsule; // [rsp+68h] [rbp-50h] BYREF

  v7 = 0;
  do
  {
    v8 = 0;
    v8.m128_f32[0] = (float)v7++ * 0.015625;
    v9 = 0;
    v9.m128_f32[0] = (float)v7 * 0.015625;
    v8.m128_f32[0] = v8.m128_f32[0] * d;
    v27 = v8;
    v10 = v8;
    v10.m128_f32[0] = coshf((float)(v8.m128_f32[0] - xLowest) / a);
    v11 = v10;
    v11.m128_f32[0] = (float)(v10.m128_f32[0] + -1.0) * a;
    v28 = v11;
    v12 = v9;
    v12.m128_f32[0] = v9.m128_f32[0] * d;
    v24 = v12;
    v12.m128_f32[0] = (float)(coshf((float)((float)(v9.m128_f32[0] * d) - xLowest) / a) + -1.0) * a;
    v13 = (__m128)*(unsigned __int64 *)&spanDirection->x;
    z = spanDirection->z;
    v15 = (__m128)*(unsigned __int64 *)&basePoint->x;
    v16 = basePoint->z;
    v17 = v28;
    v17.m128_f32[0] = v28.m128_f32[0] * 0.0;
    v18 = _mm_add_ps(_mm_unpacklo_ps(v17, v28), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v13), v15));
    v17.m128_f32[0] = (float)(v28.m128_f32[0] * 0.0) + (float)((float)(v27.m128_f32[0] * z) + v16);
    _mm_storel_ps((double *)&_p1.x, v18);
    LODWORD(_p1.z) = v17.m128_i32[0];
    v19 = v12;
    v19.m128_f32[0] = v12.m128_f32[0] * 0.0;
    _mm_storel_ps(
      (double *)&_p2.x,
      _mm_add_ps(_mm_unpacklo_ps(v19, v12), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v13), v15)));
    _p2.z = (float)(v12.m128_f32[0] * 0.0) + (float)((float)(v24.m128_f32[0] * z) + v16);
    G3D::Capsule::Capsule(&capsule, &_p1, &_p2, this->thickness * 0.5);
    capsule.p1.x = RBX::RbxRay::intersectionTime(&this->ray, &capsule);
    p_capsule = (float *)&capsule;
    if ( capsule.p1.x > this->distanceToIntersection )
      p_capsule = &this->distanceToIntersection;
    this->distanceToIntersection = *p_capsule;
  }
  while ( v7 != 64 );
}


// Address: 0x16f5540 | Name: _ZNK3RBX11Constraints27WidgetRopeSegmentsProcessorclERKN3G3D7Vector3ES5_fff
void __fastcall RBX::Constraints::WidgetRopeSegmentsProcessor::operator()(
        const RBX::Constraints::WidgetRopeSegmentsProcessor *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *spanDirection,
        float d,
        float a,
        float xLowest)
{
  int v7; // r13d
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm9
  float z; // xmm10_4
  __m128 v15; // xmm4
  float v16; // xmm5_4
  __m128 v17; // xmm6
  __m128 v18; // xmm7
  __m128 v19; // xmm1
  RBX::Constraints::WidgetContext *context; // r12
  const G3D::Color3 *v21; // rax
  __int64 v22; // rcx
  __m128 radius; // [rsp+10h] [rbp-98h]
  RBX::Vector3 p1; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3 p0; // [rsp+30h] [rbp-78h] BYREF
  RBX::Color3 color; // [rsp+40h] [rbp-68h] BYREF
  __m128 v30; // [rsp+50h] [rbp-58h]
  __m128 v31; // [rsp+60h] [rbp-48h]

  v7 = 0;
  do
  {
    v8 = 0;
    v8.m128_f32[0] = (float)v7++ * 0.015625;
    v9 = 0;
    v9.m128_f32[0] = (float)v7 * 0.015625;
    v8.m128_f32[0] = v8.m128_f32[0] * d;
    v30 = v8;
    v10 = v8;
    v10.m128_f32[0] = coshf((float)(v8.m128_f32[0] - xLowest) / a);
    v11 = v10;
    v11.m128_f32[0] = (float)(v10.m128_f32[0] + -1.0) * a;
    v31 = v11;
    v12 = v9;
    v12.m128_f32[0] = v9.m128_f32[0] * d;
    radius = v12;
    v12.m128_f32[0] = (float)(coshf((float)((float)(v9.m128_f32[0] * d) - xLowest) / a) + -1.0) * a;
    v13 = (__m128)*(unsigned __int64 *)&spanDirection->x;
    z = spanDirection->z;
    v15 = (__m128)*(unsigned __int64 *)&basePoint->x;
    v16 = basePoint->z;
    v17 = v31;
    v17.m128_f32[0] = v31.m128_f32[0] * 0.0;
    v18 = _mm_add_ps(_mm_unpacklo_ps(v17, v31), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v13), v15));
    v17.m128_f32[0] = (float)(v31.m128_f32[0] * 0.0) + (float)((float)(v30.m128_f32[0] * z) + v16);
    _mm_storel_ps((double *)&p0.x, v18);
    LODWORD(p0.z) = v17.m128_i32[0];
    v19 = v12;
    v19.m128_f32[0] = v12.m128_f32[0] * 0.0;
    _mm_storel_ps(
      (double *)&p1.x,
      _mm_add_ps(_mm_unpacklo_ps(v19, v12), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(radius, radius, 224), v13), v15)));
    p1.z = (float)(v12.m128_f32[0] * 0.0) + (float)((float)(radius.m128_f32[0] * z) + v16);
    context = this->context;
    radius.m128_f32[0] = (float)(context->configs.scale * 0.5) * this->thickness;
    v21 = G3D::Color3::orange();
    v22 = *(_QWORD *)&v21->r;
    *(float *)&v21 = v21->b;
    *(_QWORD *)&color.r = v22;
    LODWORD(color.b) = (_DWORD)v21;
    RBX::Constraints::WidgetContext::lineCircular(context, &p0, &p1, radius.m128_f32[0], &color);
  }
  while ( v7 != 64 );
}


// Address: 0x16f5720 | Name: _GLOBAL__sub_I_RopeConstraint.cpp
void __cdecl GLOBAL__sub_I_RopeConstraint_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+40h] [rbp-38h]

  qword_2A37710 = (__int64)boost::system::generic_category();
  qword_2A37718 = (__int64)boost::system::generic_category();
  qword_2A37720 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RopeConstraint::setLength;
  RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float>::PropDescriptor<float (RBX::Constraints::RopeConstraint::*)(void)const,void (RBX::Constraints::RopeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float> *)&stru_2A37728,
    "Length",
    "Rope",
    RBX::Constraints::RopeConstraint::getLength,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37728,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RopeConstraint::setRestitution;
  RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float>::PropDescriptor<float (RBX::Constraints::RopeConstraint::*)(void)const,void (RBX::Constraints::RopeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float> *)&stru_2A37780,
    "Restitution",
    "Rope",
    RBX::Constraints::RopeConstraint::getRestitution,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37780,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RopeConstraint::setThickness;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Constraints::RopeConstraint::setThickness;
  RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float>::PropDescriptor<float (RBX::Constraints::RopeConstraint::*)(void)const,void (RBX::Constraints::RopeConstraint::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Constraints::RopeConstraint,float> *)&stru_2A377D8,
    "Thickness",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Constraints::RopeConstraint::getThickness,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A377D8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Constraints::RopeConstraint *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_28D4308;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Constraints::RopeConstraint::getCurrentDistance;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A37830,
    DescriptorPtr,
    v2,
    "CurrentDistance",
    "Derived",
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A37830._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A37880 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A37830.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A37830._vptr$Descriptor + 3))(&stru_2A37830) )
    *((_BYTE *)&stru_2A37830.security + 4) &= 0xF3u;
  stru_2A37830._vptr$Descriptor = (int (**)(void))&off_28D41E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A37830,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


