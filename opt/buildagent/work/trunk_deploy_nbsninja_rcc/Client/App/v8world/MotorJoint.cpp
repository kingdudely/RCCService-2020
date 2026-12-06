// Address: 0x1e144c0 | Name: _ZN3RBX10MotorJointC2Ev
void __fastcall RBX::MotorJoint::MotorJoint(RBX::MotorJoint *this)
{
  RBX::RevoluteLink *v1; // rbx

  RBX::Joint::Joint(this);
  this->_vptr$IPipelined = (int (**)(void))off_299F670;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F740;
  v1 = (RBX::RevoluteLink *)operator new(0xD8u);
  RBX::Link::Link(v1);
  v1->_vptr$Link = (int (**)(void))&off_2998128;
  v1->jointAngle = 0.0;
  this->link = v1;
  *(_OWORD *)&this->kMotorFramesPerSecond = xmmword_3E7B00;
  *(_QWORD *)&this->poseFreshness = 0;
  this->desiredAngle = 0.0;
}


// Address: 0x1e14570 | Name: _ZN3RBX10MotorJointD2Ev
void __fastcall RBX::MotorJoint::~MotorJoint(RBX::MotorJoint *this)
{
  RBX::RevoluteLink *link; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_299F670;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F740;
  link = this->link;
  if ( link )
    (*((void (__fastcall **)(RBX::RevoluteLink *))link->_vptr$Link + 2))(link);
  RBX::Joint::~Joint(this);
}


// Address: 0x1e145b0 | Name: _ZThn48_N3RBX10MotorJointD1Ev
void __fastcall `non-virtual thunk to'RBX::MotorJoint::~MotorJoint(RBX::MotorJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = off_299F670;
  this->_vptr$IPipelined = (int (**)(void))off_299F740;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v3 = (RBX::MotorJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e145f0 | Name: _ZN3RBX10MotorJointD0Ev
void __fastcall RBX::MotorJoint::~MotorJoint(RBX::MotorJoint *this)
{
  RBX::RevoluteLink *link; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_299F670;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F740;
  link = this->link;
  if ( link )
    (*((void (__fastcall **)(RBX::RevoluteLink *))link->_vptr$Link + 2))(link);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e14630 | Name: _ZThn48_N3RBX10MotorJointD0Ev
void __fastcall `non-virtual thunk to'RBX::MotorJoint::~MotorJoint(RBX::MotorJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = off_299F670;
  this->_vptr$IPipelined = (int (**)(void))off_299F740;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v3 = (RBX::MotorJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


// Address: 0x1e14670 | Name: _ZNK3RBX10MotorJoint11getParentIdEv
int __fastcall RBX::MotorJoint::getParentId(const RBX::MotorJoint *this)
{
  return (RBX::Primitive *)*((_QWORD *)this->prim1 + 20) != (RBX::Primitive *)((char *)this->prim0 + 152);
}


// Address: 0x1e14690 | Name: _ZN3RBX10MotorJoint13setJointAngleEf
void __fastcall RBX::MotorJoint::setJointAngle(RBX::MotorJoint *this, float a2, float value)
{
  RBX::RevoluteLink *link; // rdi

  link = this->link;
  link->jointAngle = a2;
  RBX::Link::dirty(link);
}


// Address: 0x1e146b0 | Name: _ZN3RBX10MotorJoint9resetLinkEv
RBX::Link *__fastcall RBX::MotorJoint::resetLink(RBX::MotorJoint *this)
{
  char *v2; // rax
  RBX::Primitive *prim1; // rsi
  RBX::RevoluteLink *link; // rdi
  RBX::CoordinateFrame *p_jointCoord1; // rdx
  bool v6; // zf
  RBX::CoordinateFrame *p_jointCoord0; // rsi
  RBX::RevoluteLink *v8; // rdi

  v2 = (char *)this->prim0 + 152;
  prim1 = this->prim1;
  link = this->link;
  p_jointCoord1 = &this->jointCoord1;
  v6 = *((_QWORD *)prim1 + 20) == (_QWORD)v2;
  p_jointCoord0 = &this->jointCoord0;
  if ( !v6 )
  {
    p_jointCoord0 = &this->jointCoord1;
    p_jointCoord1 = &this->jointCoord0;
  }
  RBX::Link::reset(link, p_jointCoord0, p_jointCoord1);
  v8 = this->link;
  v8->jointAngle = this->currentAngle;
  RBX::Link::dirty(v8);
  return this->link;
}


// Address: 0x1e14710 | Name: _ZN3RBX10MotorJoint6stepUiEd
__int64 __fastcall RBX::MotorJoint::stepUi(RBX::MotorJoint *this, double a2, double distributedGameTime)
{
  unsigned int v3; // r14d
  __m128 v5; // xmm3
  RBX::IStage *currentStage; // rdi
  int v7; // eax
  RBX::IStage *v8; // rdi
  RBX::IStage *upstream; // rcx
  int (**v10)(void); // rax
  float v11; // xmm1_4
  float currentAngle; // xmm0_4
  float desiredAngle; // xmm5_4
  int poseFreshness; // eax
  float poseAngleDelta; // xmm1_4
  float poseMaskWeight; // xmm2_4
  float v17; // xmm2_4
  float *v18; // rcx
  float *v19; // rdx
  float v20; // edx
  float v21; // eax
  float v22; // xmm5_4
  int v23; // eax
  RBX::IStage *v24; // rcx
  RBX::World *v25; // rbp
  RBX::RevoluteLink *link; // rdi
  float v28; // [rsp+8h] [rbp-40h] BYREF
  int v29; // [rsp+Ch] [rbp-3Ch] BYREF
  __m128 v30; // [rsp+10h] [rbp-38h]
  double v31; // [rsp+28h] [rbp-20h]

  v5 = _mm_and_ps((__m128)LODWORD(this->maxVelocity), (__m128)xmmword_3E5B40);
  currentStage = this->currentStage;
  if ( currentStage )
  {
    v31 = a2;
    v30 = v5;
    v7 = (*((__int64 (__fastcall **)(RBX::IStage *, double, double))currentStage->_vptr$IStage + 2))(
           currentStage,
           a2,
           distributedGameTime);
    v8 = this->currentStage;
    upstream = v8;
    if ( v7 == 15 )
      upstream = v8->upstream;
    v10 = upstream[1]._vptr$IStage;
    v5.m128_i32[0] = v30.m128_i32[0];
    if ( v10 )
    {
      v11 = v31 - *((double *)v10 + 20);
      v5.m128_f32[0] = v30.m128_f32[0] * (float)((float)this->kMotorFramesPerSecond * v11);
    }
  }
  else
  {
    v8 = 0;
  }
  currentAngle = this->currentAngle;
  desiredAngle = this->desiredAngle;
  if ( v5.m128_f32[0] <= fabs(desiredAngle - currentAngle) )
  {
    if ( (float)(desiredAngle - currentAngle) <= 0.0 )
      desiredAngle = currentAngle - v5.m128_f32[0];
    else
      desiredAngle = v5.m128_f32[0] + currentAngle;
  }
  poseFreshness = this->poseFreshness;
  if ( poseFreshness <= 0 )
  {
    poseAngleDelta = this->poseAngleDelta;
    poseMaskWeight = this->poseMaskWeight;
    if ( poseMaskWeight < 1.0 || poseAngleDelta > 0.0 )
    {
      v17 = poseMaskWeight + 0.03125;
      v18 = (float *)&v29;
      v19 = (float *)&v29;
      if ( v17 < 1.0 )
        v19 = &v28;
      v29 = 1065353216;
      v28 = v17;
      v20 = *v19;
      this->poseMaskWeight = v20;
      v29 = 0;
      v28 = (float)(poseAngleDelta * 0.96875) + -0.0099999998;
      if ( v28 > 0.0 )
        v18 = &v28;
      v21 = *v18;
      this->poseAngleDelta = *v18;
      poseMaskWeight = v20;
      poseAngleDelta = v21;
    }
  }
  else
  {
    this->poseFreshness = poseFreshness - 1;
    poseAngleDelta = this->poseAngleDelta;
    poseMaskWeight = this->poseMaskWeight;
  }
  v22 = (float)(desiredAngle * poseMaskWeight) + poseAngleDelta;
  if ( currentAngle == v22 )
  {
    return 0;
  }
  else
  {
    this->currentAngle = v22;
    LOBYTE(v3) = 1;
    if ( v8 )
    {
      v30.m128_f32[0] = v22;
      v23 = (*((__int64 (__fastcall **)(RBX::IStage *))v8->_vptr$IStage + 2))(v8);
      v24 = this->currentStage;
      if ( v23 == 15 )
        v24 = v24->upstream;
      v25 = (RBX::World *)v24[1]._vptr$IStage;
      if ( v25 )
      {
        link = this->link;
        LODWORD(link->jointAngle) = v30.m128_i32[0];
        RBX::Link::dirty(link);
        RBX::World::ticklePrimitive(v25, this->prim0, 1);
        RBX::World::ticklePrimitive(v25, this->prim1, 1);
      }
    }
  }
  return v3;
}


// Address: 0x1e14910 | Name: _ZN3RBX10MotorJoint15setCurrentAngleEf
__int64 __fastcall RBX::MotorJoint::setCurrentAngle(RBX::MotorJoint *this, float a2, float value)
{
  unsigned int v3; // r14d
  RBX::IStage *currentStage; // rdi
  int v6; // eax
  RBX::IStage *v7; // rcx
  RBX::World *v8; // rbp
  RBX::RevoluteLink *link; // rdi

  if ( this->currentAngle == a2 )
  {
    return 0;
  }
  else
  {
    this->currentAngle = a2;
    currentStage = this->currentStage;
    LOBYTE(v3) = 1;
    if ( currentStage )
    {
      v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v7 = this->currentStage;
      if ( v6 == 15 )
        v7 = v7->upstream;
      v8 = (RBX::World *)v7[1]._vptr$IStage;
      if ( v8 )
      {
        link = this->link;
        link->jointAngle = a2;
        RBX::Link::dirty(link);
        RBX::World::ticklePrimitive(v8, this->prim0, 1);
        RBX::World::ticklePrimitive(v8, this->prim1, 1);
      }
    }
  }
  return v3;
}


// Address: 0x1e149b0 | Name: _ZN3RBX10MotorJoint12getMeInOtherEPNS_9PrimitiveE
RBX::CoordinateFrame *__fastcall RBX::MotorJoint::getMeInOther(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::MotorJoint *this,
        RBX::Primitive *me)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v7; // xmm4
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  G3D::Matrix3 v12; // [rsp+0h] [rbp-D8h] BYREF
  G3D::Vector3 v13; // [rsp+24h] [rbp-B4h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-A8h] BYREF
  double v15; // [rsp+54h] [rbp-84h] BYREF
  float v16; // [rsp+5Ch] [rbp-7Ch]
  G3D::Matrix3 v17; // [rsp+60h] [rbp-78h] BYREF
  G3D::Vector3 translation; // [rsp+84h] [rbp-54h]
  G3D::Matrix3 v19; // [rsp+90h] [rbp-48h] BYREF

  RBX::Math::rotateAboutZ(&v12, &this->jointCoord0.rotation, this->currentAngle);
  v17 = v12;
  translation = this->jointCoord0.translation;
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps(&v15, (__m128)0LL);
  v16 = 0.0;
  G3D::Matrix3::transpose(&v12, &this->jointCoord1.rotation);
  rkMatrix = v12;
  G3D::Matrix3::operator-(&v12, &rkMatrix);
  x_low = (__m128)LODWORD(this->jointCoord1.translation.x);
  y_low = (__m128)LODWORD(this->jointCoord1.translation.y);
  z_low = (__m128)LODWORD(this->jointCoord1.translation.z);
  v7 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][2]), (__m128)LODWORD(v12.elt[1][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][1]), (__m128)LODWORD(v12.elt[1][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v12.elt[0][0]), (__m128)LODWORD(v12.elt[1][0])))));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v12.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v12.elt[2][1]) + (float)(x_low.m128_f32[0] * v12.elt[2][0]));
  _mm_storel_ps(&v15, v7);
  v16 = z_low.m128_f32[0];
  G3D::Matrix3::operator*(&v19, &v17, &rkMatrix);
  z_low.m128_f32[0] = (float)((float)(v16 * v17.elt[2][2])
                            + (float)((float)(*((float *)&v15 + 1) * v17.elt[2][1])
                                    + (float)(*(float *)&v15 * v17.elt[2][0])))
                    + translation.z;
  v12 = v19;
  _mm_storel_ps(
    (double *)&v13.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&translation.x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v16), (__m128)LODWORD(v16), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][2]), (__m128)LODWORD(v17.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)HIDWORD(v15), (__m128)HIDWORD(v15), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][1]), (__m128)LODWORD(v17.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v15), (__m128)LODWORD(v15), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v17.elt[0][0]), (__m128)LODWORD(v17.elt[1][0])))))));
  LODWORD(v13.z) = z_low.m128_i32[0];
  if ( this->prim1 == me )
  {
    v9 = *(_OWORD *)&v12.elt[0][0];
    v10 = *(_OWORD *)&v12.elt[1][1];
    retstr->rotation.elt[2][2] = v12.elt[2][2];
    retstr->translation = v13;
    *(_OWORD *)&retstr->rotation.elt[1][1] = v10;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v9;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
    G3D::Matrix3::transpose(&rkMatrix, &v12);
    retstr->rotation.elt[2][2] = rkMatrix.elt[2][2];
    v8 = *(_OWORD *)&rkMatrix.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&rkMatrix.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v8;
    G3D::Matrix3::operator-(&rkMatrix, &retstr->rotation);
    *(float *)&v8 = (float)(v13.z * rkMatrix.elt[2][2])
                  + (float)((float)(v13.y * rkMatrix.elt[2][1]) + (float)(v13.x * rkMatrix.elt[2][0]));
    _mm_storel_ps(
      (double *)&retstr->translation.x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v13.z), (__m128)LODWORD(v13.z), 224),
          _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][2]), (__m128)LODWORD(rkMatrix.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v13.y), (__m128)LODWORD(v13.y), 224),
            _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][1]), (__m128)LODWORD(rkMatrix.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v13.x), (__m128)LODWORD(v13.x), 224),
            _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][0]), (__m128)LODWORD(rkMatrix.elt[1][0]))))));
    LODWORD(retstr->translation.z) = v8;
  }
  return retstr;
}


// Address: 0x1e14d10 | Name: _ZN3RBX10MotorJoint9applyPoseEfff
void __fastcall RBX::MotorJoint::applyPose(
        RBX::MotorJoint *this,
        float a2,
        float poseAngle,
        float poseWeight,
        float maskWeight)
{
  this->poseAngleDelta = a2 * poseAngle;
  this->poseMaskWeight = poseWeight;
  this->poseFreshness = 32;
}


// Address: 0x1e14d30 | Name: _ZNK3RBX10MotorJoint8hashCodeEv
size_t __fastcall RBX::MotorJoint::hashCode(const RBX::MotorJoint *this)
{
  size_t v1; // r14

  v1 = G3D::Vector3::hashCode(&this->jointCoord0.translation);
  return v1 ^ (G3D::Vector3::hashCode(&this->jointCoord1.translation) + (v1 << 6) + (v1 >> 2) + 2654435769u);
}


// Address: 0x1e14d80 | Name: _ZN3RBX10MotorJoint9isAlignedEv
bool __fastcall RBX::MotorJoint::isAligned(RBX::MotorJoint *this)
{
  float xmm1_4_0; // xmm1_4
  bool v2; // bp
  __m128 v3; // xmm0
  RBX::Vector3 v1; // [rsp+8h] [rbp-90h] BYREF
  RBX::Vector3 v0; // [rsp+18h] [rbp-80h] BYREF
  RBX::CoordinateFrame v7; // [rsp+28h] [rbp-70h] BYREF
  RBX::CoordinateFrame v8; // [rsp+58h] [rbp-40h] BYREF
  G3D::Vector3 v9; // 0:kr00_12.12
  G3D::Vector3 v10; // 0:kr14_12.12

  v2 = 0;
  RBX::Joint::getJointWorldCoord(&v8, this, 0);
  RBX::Joint::getJointWorldCoord(&v7, this, 1);
  v3 = (__m128)0x3727C5ACu;
  if ( RBX::Math::fuzzyEq(&v8.translation, &v7.translation, 0.0000099999997, xmm1_4_0) )
  {
    v9 = G3D::Matrix3::column(&v8.rotation, 2);
    v3.m128_i32[0] = LODWORD(v9.x);
    v3.m128_i32[1] = LODWORD(v9.y);
    _mm_storel_ps((double *)&v0.x, v3);
    v0.z = v9.z;
    v10 = G3D::Matrix3::column(&v7.rotation, 2);
    v3.m128_i32[0] = LODWORD(v10.x);
    v3.m128_i32[1] = LODWORD(v10.y);
    _mm_storel_ps((double *)&v1.x, v3);
    v1.z = v10.z;
    return RBX::Math::fuzzyEq(&v0, &v1, 0.0000099999997, v10.z);
  }
  return v2;
}


// Address: 0x1e14e60 | Name: _GLOBAL__sub_I_MotorJoint.cpp
void __cdecl GLOBAL__sub_I_MotorJoint_cpp()
{
  qword_2AAF8E8 = (__int64)boost::system::generic_category();
  qword_2AAF8F0 = (__int64)boost::system::generic_category();
  qword_2AAF8F8 = (__int64)boost::system::system_category();
}


