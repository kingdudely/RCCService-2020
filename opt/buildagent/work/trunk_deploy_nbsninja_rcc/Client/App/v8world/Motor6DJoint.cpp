// Address: 0x1e13a20 | Name: _ZN3RBX12Motor6DJointC2Ev
void __fastcall RBX::Motor6DJoint::Motor6DJoint(RBX::Motor6DJoint *this)
{
  char *v1; // rbx

  RBX::Joint::Joint(this);
  this->_vptr$IPipelined = (int (**)(void))off_299F530;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F600;
  v1 = (char *)operator new(0x108u);
  memset(v1, 0, 0x108u);
  RBX::Link::Link((RBX::Link *)v1);
  *(_QWORD *)v1 = &off_2998178;
  *(_OWORD *)(v1 + 212) = 0x3F800000u;
  *(_OWORD *)(v1 + 228) = 0x3F800000u;
  *((_DWORD *)v1 + 61) = 1065353216;
  _mm_storel_ps((double *)v1 + 31, (__m128)0LL);
  *((_DWORD *)v1 + 64) = 0;
  this->link = (RBX::D6Link *)v1;
  this->kMotor6DFramesPerSecond = 60;
  *(_OWORD *)&this->poseOffsetDelta.x = 0;
  *(_QWORD *)&this->poseAxisAngleDelta.y = 0;
  this->poseMaskWeight = 1.0;
  *(_OWORD *)&this->currentAxisAngle.y = 0;
  *(_OWORD *)&this->currentOffset.x = 0;
}


// Address: 0x1e13b10 | Name: _ZN3RBX12Motor6DJointD2Ev
void __fastcall RBX::Motor6DJoint::~Motor6DJoint(RBX::Motor6DJoint *this)
{
  RBX::D6Link *link; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_299F530;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F600;
  link = this->link;
  if ( link )
    (*((void (__fastcall **)(RBX::D6Link *))link->_vptr$Link + 2))(link);
  RBX::Joint::~Joint(this);
}


// Address: 0x1e13b50 | Name: _ZThn48_N3RBX12Motor6DJointD1Ev
void __fastcall `non-virtual thunk to'RBX::Motor6DJoint::~Motor6DJoint(RBX::Motor6DJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = off_299F530;
  this->_vptr$IPipelined = (int (**)(void))off_299F600;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v3 = (RBX::Motor6DJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  RBX::Joint::~Joint(v3);
}


// Address: 0x1e13b90 | Name: _ZN3RBX12Motor6DJointD0Ev
void __fastcall RBX::Motor6DJoint::~Motor6DJoint(RBX::Motor6DJoint *this)
{
  RBX::D6Link *link; // rdi

  this->_vptr$IPipelined = (int (**)(void))off_299F530;
  this->_vptr$SpanningEdge = (int (**)(void))off_299F600;
  link = this->link;
  if ( link )
    (*((void (__fastcall **)(RBX::D6Link *))link->_vptr$Link + 2))(link);
  RBX::Joint::~Joint(this);
  operator delete(this);
}


// Address: 0x1e13bd0 | Name: _ZThn48_N3RBX12Motor6DJointD0Ev
void __fastcall `non-virtual thunk to'RBX::Motor6DJoint::~Motor6DJoint(RBX::Motor6DJoint *this)
{
  __int64 v2; // rdi
  RBX::Joint *v3; // rbx

  *((_QWORD *)this - 6) = off_299F530;
  this->_vptr$IPipelined = (int (**)(void))off_299F600;
  v2 = *(_QWORD *)&this->jointCoord1.rotation.elt[0][2];
  v3 = (RBX::Motor6DJoint *)((char *)this - 48);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  RBX::Joint::~Joint(v3);
  operator delete(v3);
}


// Address: 0x1e13c10 | Name: _ZNK3RBX12Motor6DJoint11getParentIdEv
int __fastcall RBX::Motor6DJoint::getParentId(const RBX::Motor6DJoint *this)
{
  return (RBX::Primitive *)*((_QWORD *)this->prim1 + 20) != (RBX::Primitive *)((char *)this->prim0 + 152);
}


// Address: 0x1e13c30 | Name: _ZN3RBX12Motor6DJoint20setJointOffsetCFrameEN3G3D7Vector3ES2_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Motor6DJoint::setJointOffsetCFrame(
        RBX::Motor6DJoint *this,
        const RBX::Vector3 offset,
        const RBX::Vector3 axisAngle)
{
  float v3; // xmm0_4
  RBX::D6Link *link; // rbx
  __int128 v5; // xmm0
  G3D::Vector3 v6; // [rsp+10h] [rbp-58h] BYREF
  __m128 v7; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v8; // [rsp+30h] [rbp-38h] BYREF

  v7 = *(__m128 *)&offset.x;
  _mm_storel_ps((double *)&v6.x, *(__m128 *)&axisAngle.x);
  v6.z = axisAngle.z;
  v3 = G3D::Vector3::unitize(&v6, offset.z);
  link = this->link;
  G3D::Matrix3::fromAxisAngleFast(&v8, &v6, v3);
  link->offsetCFrame.rotation.elt[2][2] = v8.elt[2][2];
  v5 = *(_OWORD *)&v8.elt[0][0];
  *(_OWORD *)&link->offsetCFrame.rotation.elt[1][1] = *(_OWORD *)&v8.elt[1][1];
  *(_OWORD *)&link->offsetCFrame.rotation.elt[0][0] = v5;
  _mm_storel_ps((double *)&link->offsetCFrame.translation.x, v7);
  link->offsetCFrame.translation.z = offset.z;
  RBX::Link::dirty(link);
}


// Address: 0x1e13cd0 | Name: _ZN3RBX12Motor6DJoint9resetLinkEv
RBX::Link *__fastcall RBX::Motor6DJoint::resetLink(RBX::Motor6DJoint *this)
{
  float v1; // xmm1_4
  char *v3; // rax
  RBX::Primitive *prim1; // rcx
  RBX::D6Link *link; // rdi
  RBX::CoordinateFrame *p_jointCoord1; // rdx
  RBX::CoordinateFrame *p_jointCoord0; // rsi
  __int64 v8; // r12
  float z; // ebp
  float v10; // ecx
  float v11; // xmm0_4
  RBX::D6Link *v12; // rbx
  __int128 v13; // xmm0
  G3D::Vector3 v15; // [rsp+8h] [rbp-60h] BYREF
  G3D::Matrix3 v16; // [rsp+18h] [rbp-50h] BYREF

  v3 = (char *)this->prim0 + 152;
  prim1 = this->prim1;
  link = this->link;
  p_jointCoord1 = &this->jointCoord1;
  p_jointCoord0 = &this->jointCoord0;
  if ( *((char **)prim1 + 20) != v3 )
  {
    p_jointCoord0 = &this->jointCoord1;
    p_jointCoord1 = &this->jointCoord0;
  }
  RBX::Link::reset(link, p_jointCoord0, p_jointCoord1);
  v8 = *(_QWORD *)&this->currentOffset.x;
  z = this->currentOffset.z;
  v10 = this->currentAxisAngle.z;
  *(_QWORD *)&v15.x = *(_QWORD *)&this->currentAxisAngle.x;
  v15.z = v10;
  v11 = G3D::Vector3::unitize(&v15, v1);
  v12 = this->link;
  G3D::Matrix3::fromAxisAngleFast(&v16, &v15, v11);
  v12->offsetCFrame.rotation.elt[2][2] = v16.elt[2][2];
  v13 = *(_OWORD *)&v16.elt[0][0];
  *(_OWORD *)&v12->offsetCFrame.rotation.elt[1][1] = *(_OWORD *)&v16.elt[1][1];
  *(_OWORD *)&v12->offsetCFrame.rotation.elt[0][0] = v13;
  *(_QWORD *)&v12->offsetCFrame.translation.x = v8;
  v12->offsetCFrame.translation.z = z;
  RBX::Link::dirty(v12);
  return this->link;
}


// Address: 0x1e13db0 | Name: _ZNK3RBX12Motor6DJoint16getCurrentZAngleEv
float __fastcall RBX::Motor6DJoint::getCurrentZAngle(const RBX::Motor6DJoint *this)
{
  return this->currentAxisAngle.z;
}


// Address: 0x1e13dc0 | Name: _ZN3RBX12Motor6DJoint6stepUiEd
bool __fastcall RBX::Motor6DJoint::stepUi(RBX::Motor6DJoint *this, double a2, double distributedGameTime)
{
  float v4; // xmm4_4
  RBX::IStage *currentStage; // rdi
  int v6; // eax
  RBX::IStage *v7; // rcx
  int (**v8)(void); // rax
  float v9; // xmm1_4
  float z; // xmm0_4
  float desiredZAngle; // xmm3_4
  __m128 v12; // xmm4
  __m128 x_low; // xmm2
  float v15; // [rsp+10h] [rbp-18h]
  const RBX::Vector3 v16; // 0:kr00_12.12

  v4 = fabs(this->maxZAngleVelocity);
  currentStage = this->currentStage;
  if ( currentStage )
  {
    v15 = v4;
    v6 = (*((__int64 (__fastcall **)(RBX::IStage *, double, double))currentStage->_vptr$IStage + 2))(
           currentStage,
           a2,
           distributedGameTime);
    v7 = this->currentStage;
    if ( v6 == 15 )
      v7 = v7->upstream;
    v8 = v7[1]._vptr$IStage;
    v4 = v15;
    if ( v8 )
    {
      v9 = a2 - *((double *)v8 + 20);
      v4 = v15 * (float)((float)this->kMotor6DFramesPerSecond * v9);
    }
  }
  z = this->currentAxisAngle.z;
  desiredZAngle = this->desiredZAngle;
  if ( v4 <= fabs(desiredZAngle - z) )
  {
    if ( (float)(desiredZAngle - z) <= 0.0 )
      desiredZAngle = z - v4;
    else
      desiredZAngle = v4 + z;
  }
  v12 = 0;
  x_low = (__m128)LODWORD(this->poseAxisAngleDelta.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] + 0.0;
  v12.m128_f32[0] = this->poseAxisAngleDelta.y + 0.0;
  x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, v12).m128_u64[0];
  LODWORD(v16.x) = x_low.m128_i32[0];
  LODWORD(v16.y) = x_low.m128_i32[1];
  v16.z = (float)(desiredZAngle * this->poseMaskWeight) + this->poseAxisAngleDelta.z;
  return RBX::Motor6DJoint::setCurrentOffsetAngle(this, this->poseOffsetDelta, v16);
}


// Address: 0x1e13ec0 | Name: _ZN3RBX12Motor6DJoint21setCurrentOffsetAngleEN3G3D7Vector3ES2_
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RBX::Motor6DJoint::setCurrentOffsetAngle(
        RBX::Motor6DJoint *this,
        const RBX::Vector3 offset,
        const RBX::Vector3 axisAngle)
{
  unsigned int v3; // r14d
  RBX::IStage *currentStage; // rdi
  int v6; // eax
  RBX::IStage *v7; // rcx
  RBX::World *v8; // r12
  float v9; // xmm1_4
  __int64 v10; // r13
  float v11; // xmm0_4
  RBX::D6Link *link; // rbp
  __int128 v13; // xmm0
  float z; // [rsp+8h] [rbp-80h]
  G3D::Vector3 v16; // [rsp+10h] [rbp-78h] BYREF
  __m128 fTolerance; // [rsp+20h] [rbp-68h]
  G3D::Matrix3 v18; // [rsp+30h] [rbp-58h] BYREF

  if ( this->currentOffset.x == offset.x
    && this->currentOffset.y == _mm_shuffle_ps(*(__m128 *)&offset.x, *(__m128 *)&offset.x, 229).m128_f32[0]
    && this->currentOffset.z == offset.z
    && this->currentAxisAngle.x == axisAngle.x
    && this->currentAxisAngle.y == _mm_shuffle_ps(*(__m128 *)&axisAngle.x, *(__m128 *)&axisAngle.x, 229).m128_f32[0]
    && this->currentAxisAngle.z == axisAngle.z )
  {
    return 0;
  }
  else
  {
    _mm_storel_ps((double *)&this->currentOffset.x, *(__m128 *)&offset.x);
    this->currentOffset.z = offset.z;
    _mm_storel_ps((double *)&this->currentAxisAngle.x, *(__m128 *)&axisAngle.x);
    this->currentAxisAngle.z = axisAngle.z;
    currentStage = this->currentStage;
    LOBYTE(v3) = 1;
    if ( currentStage )
    {
      fTolerance = *(__m128 *)&axisAngle.x;
      v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v7 = this->currentStage;
      if ( v6 == 15 )
        v7 = v7->upstream;
      v8 = (RBX::World *)v7[1]._vptr$IStage;
      v9 = fTolerance.m128_f32[0];
      if ( v8 )
      {
        v10 = *(_QWORD *)&this->currentOffset.x;
        z = this->currentOffset.z;
        _mm_storel_ps((double *)&v16.x, fTolerance);
        v16.z = axisAngle.z;
        v11 = G3D::Vector3::unitize(&v16, v9);
        link = this->link;
        G3D::Matrix3::fromAxisAngleFast(&v18, &v16, v11);
        link->offsetCFrame.rotation.elt[2][2] = v18.elt[2][2];
        v13 = *(_OWORD *)&v18.elt[0][0];
        *(_OWORD *)&link->offsetCFrame.rotation.elt[1][1] = *(_OWORD *)&v18.elt[1][1];
        *(_OWORD *)&link->offsetCFrame.rotation.elt[0][0] = v13;
        *(_QWORD *)&link->offsetCFrame.translation.x = v10;
        link->offsetCFrame.translation.z = z;
        RBX::Link::dirty(link);
        RBX::World::ticklePrimitive(v8, this->prim0, 1);
        RBX::World::ticklePrimitive(v8, this->prim1, 1);
      }
    }
  }
  return v3;
}


// Address: 0x1e14060 | Name: _ZN3RBX12Motor6DJoint16setCurrentZAngleEf
void __fastcall RBX::Motor6DJoint::setCurrentZAngle(RBX::Motor6DJoint *this, float a2, float value)
{
  const RBX::Vector3 v3; // 0:xmm2_8.8,8:xmm3_4.4

  *(_QWORD *)&v3.x = _mm_add_ps((__m128)0LL, (__m128)*(unsigned __int64 *)&this->poseAxisAngleDelta.x).m128_u64[0];
  v3.z = (float)(a2 * this->poseMaskWeight) + this->poseAxisAngleDelta.z;
  RBX::Motor6DJoint::setCurrentOffsetAngle(this, this->poseOffsetDelta, v3);
}


// Address: 0x1e140a0 | Name: _ZN3RBX12Motor6DJoint12getMeInOtherEPNS_9PrimitiveE
RBX::CoordinateFrame *__fastcall RBX::Motor6DJoint::getMeInOther(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Motor6DJoint *this,
        RBX::Primitive *me)
{
  const RBX::CoordinateFrame *ChildInParent; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  G3D::Matrix3 v11; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 v12[2]; // [rsp+30h] [rbp-48h] BYREF

  ChildInParent = RBX::Link::getChildInParent(this->link);
  v5 = *(_OWORD *)&ChildInParent->rotation.elt[0][0];
  v6 = *(_OWORD *)&ChildInParent->rotation.elt[1][1];
  *(_OWORD *)&v12[0].elt[2][2] = *(_OWORD *)&ChildInParent->rotation.elt[2][2];
  *(_OWORD *)&v12[0].elt[1][1] = v6;
  *(_OWORD *)&v12[0].elt[0][0] = v5;
  if ( this->prim1 == me )
  {
    v8 = *(_OWORD *)&v12[0].elt[0][0];
    v9 = *(_OWORD *)&v12[0].elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&v12[0].elt[2][2];
    *(_OWORD *)&retstr->rotation.elt[1][1] = v9;
    *(_OWORD *)&retstr->rotation.elt[0][0] = v8;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
    G3D::Matrix3::transpose(&v11, v12);
    retstr->rotation.elt[2][2] = v11.elt[2][2];
    v7 = *(_OWORD *)&v11.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v11.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v7;
    G3D::Matrix3::operator-(&v11, &retstr->rotation);
    *(float *)&v7 = (float)(v12[1].elt[0][2] * v11.elt[2][2])
                  + (float)((float)(v12[1].elt[0][1] * v11.elt[2][1]) + (float)(v12[1].elt[0][0] * v11.elt[2][0]));
    _mm_storel_ps(
      (double *)&retstr->translation.x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v12[1].elt[0][2]), (__m128)LODWORD(v12[1].elt[0][2]), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][2]), (__m128)LODWORD(v11.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v12[1].elt[0][1]), (__m128)LODWORD(v12[1].elt[0][1]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][1]), (__m128)LODWORD(v11.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v12[1].elt[0][0]), (__m128)LODWORD(v12[1].elt[0][0]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v11.elt[0][0]), (__m128)LODWORD(v11.elt[1][0]))))));
    LODWORD(retstr->translation.z) = v7;
  }
  return retstr;
}


// Address: 0x1e141f0 | Name: _ZN3RBX12Motor6DJoint16setPoseCFrameLuaERKN3G3D15CoordinateFrameE
void __fastcall RBX::Motor6DJoint::setPoseCFrameLua(RBX::Motor6DJoint *this, const RBX::CoordinateFrame *cframe)
{
  float v2; // xmm0_4
  __m128 v3; // xmm2
  float z; // ecx
  unsigned int rfRadians; // [rsp+4h] [rbp-24h] BYREF
  G3D::Vector3 rkAxis; // [rsp+8h] [rbp-20h] BYREF

  *(_QWORD *)&rkAxis.x = 0;
  rkAxis.z = 0.0;
  G3D::Matrix3::toAxisAngle(&cframe->rotation, &rkAxis, (float *)&rfRadians);
  v2 = *(float *)&rfRadians * rkAxis.z;
  v3 = _mm_mul_ps(_mm_shuffle_ps((__m128)rfRadians, (__m128)rfRadians, 224), (__m128)*(unsigned __int64 *)&rkAxis.x);
  z = cframe->translation.z;
  *(_QWORD *)&this->poseOffsetDelta.x = *(_QWORD *)&cframe->translation.x;
  this->poseOffsetDelta.z = z;
  _mm_storel_ps((double *)&this->poseAxisAngleDelta.x, v3);
  this->poseAxisAngleDelta.z = v2;
  this->poseMaskWeight = 0.0;
}


// Address: 0x1e142d0 | Name: _ZNK3RBX12Motor6DJoint13getPoseCFrameEv
RBX::CoordinateFrame *__fastcall RBX::Motor6DJoint::getPoseCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Motor6DJoint *this)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  __int128 v4; // xmm0
  G3D::Vector3 poseAxisAngleDelta; // [rsp+8h] [rbp-50h] BYREF
  G3D::Matrix3 v7; // [rsp+18h] [rbp-40h] BYREF

  poseAxisAngleDelta = this->poseAxisAngleDelta;
  v3 = G3D::Vector3::unitize(&poseAxisAngleDelta, v2);
  G3D::Matrix3::fromAxisAngleFast(&v7, &poseAxisAngleDelta, v3);
  retstr->rotation.elt[2][2] = v7.elt[2][2];
  v4 = *(_OWORD *)&v7.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v7.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
  retstr->translation = this->poseOffsetDelta;
  return retstr;
}


// Address: 0x1e14360 | Name: _ZNK3RBX12Motor6DJoint8hashCodeEv
size_t __fastcall RBX::Motor6DJoint::hashCode(const RBX::Motor6DJoint *this)
{
  size_t v1; // r14

  v1 = G3D::Vector3::hashCode(&this->jointCoord0.translation);
  return v1 ^ (G3D::Vector3::hashCode(&this->jointCoord1.translation) + (v1 << 6) + (v1 >> 2) + 2654435769u);
}


// Address: 0x1e143b0 | Name: _ZN3RBX12Motor6DJoint9isAlignedEv
bool __fastcall RBX::Motor6DJoint::isAligned(RBX::Motor6DJoint *this)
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


// Address: 0x1e14490 | Name: _GLOBAL__sub_I_Motor6DJoint.cpp
void __cdecl GLOBAL__sub_I_Motor6DJoint_cpp()
{
  qword_2AAF8D0 = (__int64)boost::system::generic_category();
  qword_2AAF8D8 = (__int64)boost::system::generic_category();
  qword_2AAF8E0 = (__int64)boost::system::system_category();
}


