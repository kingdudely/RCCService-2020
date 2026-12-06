// Address: 0x1d22480 | Name: _ZN3RBX9Connector18computeCanThrottleEv
bool __fastcall RBX::Connector::computeCanThrottle(RBX::Connector *this)
{
  bool v1; // bp

  v1 = 0;
  if ( *(_BYTE *)((*((__int64 (__fastcall **)(RBX::Connector *, _QWORD))this->_vptr$Connector + 7))(this, 0) + 86) )
    return *(_BYTE *)((*((__int64 (__fastcall **)(RBX::Connector *, __int64))this->_vptr$Connector + 7))(this, 1) + 86) != 0;
  return v1;
}


// Address: 0x1d224c0 | Name: _ZN3RBX15RotateConnectorC2EPNS_4BodyES2_RKN3G3D15CoordinateFrameES6_fff
void __fastcall RBX::RotateConnector::RotateConnector(
        RBX::RotateConnector *this,
        RBX::Body *_b0,
        RBX::Body *_b1,
        const RBX::CoordinateFrame *_j0,
        const RBX::CoordinateFrame *_j1,
        float _baseAngle,
        float kValue,
        float armLength)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm3
  __int128 v10; // xmm0
  __int128 v11; // xmm3
  RBX::Vector3 v12; // [rsp+0h] [rbp-18h] BYREF

  *(_OWORD *)&this->humanoidIndex = -1;
  *(_QWORD *)&this->buoyancyIndex = -1;
  this->_vptr$Connector = (int (**)(void))&off_2997F60;
  this->baseRotation = _baseAngle;
  this->b0 = _b0;
  this->b1 = _b1;
  v8 = *(_OWORD *)&_j0->rotation.elt[0][0];
  v9 = *(_OWORD *)&_j0->rotation.elt[1][1];
  *(_OWORD *)&this->j0.rotation.elt[2][2] = *(_OWORD *)&_j0->rotation.elt[2][2];
  *(_OWORD *)&this->j0.rotation.elt[1][1] = v9;
  *(_OWORD *)&this->j0.rotation.elt[0][0] = v8;
  v10 = *(_OWORD *)&_j1->rotation.elt[0][0];
  v11 = *(_OWORD *)&_j1->rotation.elt[1][1];
  *(_OWORD *)&this->j1.rotation.elt[2][2] = *(_OWORD *)&_j1->rotation.elt[2][2];
  *(_OWORD *)&this->j1.rotation.elt[1][1] = v11;
  *(_OWORD *)&this->j1.rotation.elt[0][0] = v10;
  this->k = (float)(kValue * armLength) * armLength;
  *(_QWORD *)((char *)&this->desiredAngle + 1) = 0;
  *(_QWORD *)&this->currentAngle = 0;
  *(_QWORD *)&v12.x = 0;
  v12.z = 0.0;
  this->desiredAngle = RBX::RotateConnector::computeNormalRotationFromBase(this, &v12);
}


// Address: 0x1d22570 | Name: _ZN3RBX15RotateConnector5resetEv
void __fastcall RBX::RotateConnector::reset(RBX::RotateConnector *this)
{
  RBX::Vector3 v1; // [rsp+0h] [rbp-18h] BYREF

  *(_QWORD *)&v1.x = 0;
  v1.z = 0.0;
  this->desiredAngle = RBX::RotateConnector::computeNormalRotationFromBase(this, &v1);
}


// Address: 0x1d225a0 | Name: _ZN3RBX15RotateConnector29computeNormalRotationFromBaseERN3G3D7Vector3E
float __fastcall RBX::RotateConnector::computeNormalRotationFromBase(RBX::RotateConnector *this, RBX::Vector3 *normal)
{
  __m128 v2; // xmm0
  RBX::Body *b0; // rbx
  RBX::Body *b1; // r12
  G3D::Matrix3 v6; // [rsp+8h] [rbp-D0h] BYREF
  G3D::Matrix3 v7; // [rsp+30h] [rbp-A8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+58h] [rbp-80h] BYREF
  G3D::Matrix3 v9; // [rsp+80h] [rbp-58h] BYREF
  G3D::Vector3 v10; // 0:kr00_12.12

  b0 = this->b0;
  RBX::Body::updatePV(b0);
  b1 = this->b1;
  RBX::Body::updatePV(b1);
  G3D::Matrix3::operator*(&v9, &b0->pv.position.rotation, &this->j0.rotation);
  G3D::Matrix3::operator*(&rkMatrix, &b1->pv.position.rotation, &this->j1.rotation);
  G3D::Matrix3::transpose(&v6, &v9);
  G3D::Matrix3::operator*(&v7, &v6, &rkMatrix);
  v10 = G3D::Matrix3::column(&v9, 2);
  v2.m128_i32[0] = LODWORD(v10.x);
  v2.m128_i32[1] = LODWORD(v10.y);
  _mm_storel_ps((double *)&normal->x, v2);
  normal->z = v10.z;
  v2.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column(&v7, 0);
  v2.m128_f32[0] = atan2f(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v2.m128_f32[0]) - this->baseRotation;
  return v2.m128_f32[0];
}


// Address: 0x1d22670 | Name: _ZN3RBX15RotateConnector7getBodyENS_9Connector9BodyIndexE
RBX::Body *__fastcall RBX::RotateConnector::getBody(RBX::RotateConnector *this, RBX::Connector::BodyIndex id)
{
  return (RBX::Body *)*((_QWORD *)&this->b0 + (id != body0));
}


// Address: 0x1d22680 | Name: _ZN3RBX15RotateConnector17computeJointAngleERKN3G3D15CoordinateFrameES4_S4_S4_RNS1_7Vector3E
float __fastcall RBX::RotateConnector::computeJointAngle(
        const RBX::CoordinateFrame *b0,
        const RBX::CoordinateFrame *b1,
        const RBX::CoordinateFrame *j0,
        const RBX::CoordinateFrame *j1,
        RBX::Vector3 *normal)
{
  __m128 v5; // xmm0
  G3D::Matrix3 v9; // [rsp+0h] [rbp-C8h] BYREF
  G3D::Matrix3 v10; // [rsp+28h] [rbp-A0h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+50h] [rbp-78h] BYREF
  G3D::Matrix3 v12; // [rsp+78h] [rbp-50h] BYREF
  G3D::Vector3 v13; // 0:kr00_12.12

  G3D::Matrix3::operator*(&v12, &b0->rotation, &j0->rotation);
  G3D::Matrix3::operator*(&rkMatrix, &b1->rotation, &j1->rotation);
  G3D::Matrix3::transpose(&v9, &v12);
  G3D::Matrix3::operator*(&v10, &v9, &rkMatrix);
  v13 = G3D::Matrix3::column(&v12, 2);
  v5.m128_i32[0] = LODWORD(v13.x);
  v5.m128_i32[1] = LODWORD(v13.y);
  _mm_storel_ps((double *)&normal->x, v5);
  normal->z = v13.z;
  v5.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column(&v10, 0);
  v5.m128_f32[0] = atan2f(_mm_shuffle_ps(v5, v5, 229).m128_f32[0], v5.m128_f32[0]);
  return v5.m128_f32[0];
}


// Address: 0x1d22720 | Name: _ZN3RBX15RotateConnector33computeNormalRotationFromBaseFastERN3G3D7Vector3E
float __fastcall RBX::RotateConnector::computeNormalRotationFromBaseFast(
        RBX::RotateConnector *this,
        RBX::Vector3 *normal)
{
  __m128 v2; // xmm0
  RBX::PV *p_pv; // rbx
  G3D::Matrix3 v5; // [rsp+8h] [rbp-D0h] BYREF
  G3D::Matrix3 v6; // [rsp+30h] [rbp-A8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+58h] [rbp-80h] BYREF
  G3D::Matrix3 v8; // [rsp+80h] [rbp-58h] BYREF
  G3D::Vector3 v9; // 0:kr00_12.12

  p_pv = &this->b1->pv;
  G3D::Matrix3::operator*(&v8, &this->b0->pv.position.rotation, &this->j0.rotation);
  G3D::Matrix3::operator*(&rkMatrix, &p_pv->position.rotation, &this->j1.rotation);
  G3D::Matrix3::transpose(&v5, &v8);
  G3D::Matrix3::operator*(&v6, &v5, &rkMatrix);
  v9 = G3D::Matrix3::column(&v8, 2);
  v2.m128_i32[0] = LODWORD(v9.x);
  v2.m128_i32[1] = LODWORD(v9.y);
  _mm_storel_ps((double *)&normal->x, v2);
  normal->z = v9.z;
  v2.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column(&v6, 0);
  v2.m128_f32[0] = atan2f(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v2.m128_f32[0]) - this->baseRotation;
  return v2.m128_f32[0];
}


// Address: 0x1d227e0 | Name: _ZN3RBX15RotateConnector17setRotationalGoalEf
void __fastcall RBX::RotateConnector::setRotationalGoal(RBX::RotateConnector *this, float a2, float newGoal, float a4)
{
  double v4; // xmm1_8
  float v5; // xmm0_4
  float v6; // [rsp+8h] [rbp-10h]

  v4 = a2;
  if ( a2 < -3.141592653589793 || v4 >= 3.141592653589793 )
    v4 = v4 - floor((v4 + 3.141592653589793) / 6.283185307179586) * 6.283185307179586;
  v5 = v4;
  v6 = RBX::Math::deltaRotationClose(v5, this->desiredAngle, a4);
  this->increment = v6 / (float)RBX::Constants::kernelStepsPerWorldStep();
}


// Address: 0x1d22880 | Name: _ZN3RBX15RotateConnector15setVelocityGoalEf
void __fastcall RBX::RotateConnector::setVelocityGoal(RBX::RotateConnector *this, float a2, float velocity)
{
  this->increment = RBX::Constants::kernelDt() * (float)(30.0 * a2);
  if ( a2 == 0.0 )
    this->zeroVelocity = 1;
}


// Address: 0x1d228d0 | Name: _ZN3RBX15RotateConnector9stepGoalsEv
void __fastcall RBX::RotateConnector::stepGoals(RBX::RotateConnector *this)
{
  float v1; // xmm2_4
  float desiredAngle; // xmm0_4

  if ( this->zeroVelocity )
  {
    this->zeroVelocity = 0;
    desiredAngle = RBX::Math::averageRotationClose(this->currentAngle, this->desiredAngle, v1);
    this->desiredAngle = desiredAngle;
  }
  else
  {
    desiredAngle = this->desiredAngle;
  }
  this->desiredAngle = desiredAngle + this->increment;
}


// Address: 0x1d22920 | Name: _ZN3RBX15RotateConnector12computeForceEb
void __fastcall RBX::RotateConnector::computeForce(RBX::RotateConnector *this, bool throttling)
{
  __m128 v2; // xmm0
  float v3; // xmm2_4
  RBX::PV *p_pv; // rbx
  float v6; // xmm3_4
  RBX::Body *root; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // rbx
  float y; // xmm1_4
  RBX::Body *v10; // rax
  RBX::Solver::SolverRigidBody *v11; // rbx
  __m128 v12; // [rsp+10h] [rbp-E8h]
  float v13; // [rsp+10h] [rbp-E8h]
  G3D::Matrix3 v14; // [rsp+30h] [rbp-C8h] BYREF
  G3D::Matrix3 v15; // [rsp+58h] [rbp-A0h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+80h] [rbp-78h] BYREF
  G3D::Matrix3 v17; // [rsp+A8h] [rbp-50h] BYREF
  G3D::Vector3 v18; // 0:kr00_12.12

  p_pv = &this->b1->pv;
  G3D::Matrix3::operator*(&v17, &this->b0->pv.position.rotation, &this->j0.rotation);
  G3D::Matrix3::operator*(&rkMatrix, &p_pv->position.rotation, &this->j1.rotation);
  G3D::Matrix3::transpose(&v14, &v17);
  G3D::Matrix3::operator*(&v15, &v14, &rkMatrix);
  v18 = G3D::Matrix3::column(&v17, 2);
  v2.m128_i32[0] = LODWORD(v18.x);
  v2.m128_i32[1] = LODWORD(v18.y);
  v12 = v2;
  v2.m128_u64[0] = (unsigned __int64)G3D::Matrix3::column(&v15, 0);
  this->currentAngle = atan2f(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v2.m128_f32[0]) - this->baseRotation;
  (*((void (__fastcall **)(RBX::RotateConnector *, _QWORD))this->_vptr$Connector + 9))(this, 0);
  v2.m128_f32[0] = RBX::Math::deltaRotationClose(this->desiredAngle, this->currentAngle, v3) * this->k;
  v6 = v12.m128_f32[0] * v2.m128_f32[0];
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v2.m128_f32[0];
  v2.m128_f32[0] = v2.m128_f32[0] * v18.z;
  root = this->b0->root;
  rigidBody = root->rigidBody;
  if ( rigidBody )
  {
    if ( rigidBody->dirty )
      RBX::Solver::SolverRigidBody::update(root->rigidBody);
    y = rigidBody->torque.y;
    rigidBody->torque.x = rigidBody->torque.x - v6;
    rigidBody->torque.y = y - v13;
    rigidBody->torque.z = rigidBody->torque.z - v2.m128_f32[0];
  }
  v10 = this->b1->root;
  v11 = v10->rigidBody;
  if ( v11 )
  {
    if ( v11->dirty )
      RBX::Solver::SolverRigidBody::update(v10->rigidBody);
    v11->torque.x = v6 + v11->torque.x;
    v11->torque.y = v13 + v11->torque.y;
    v11->torque.z = v2.m128_f32[0] + v11->torque.z;
  }
}


// Address: 0x1d22b10 | Name: _ZN3RBX6Hasher11goldStep2_9Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_9(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  unsigned int v5; // ebp
  int v6; // r8d
  uint32_t v7; // r10d
  int v8; // ebx
  unsigned int v9; // r9d
  int v10; // r11d
  unsigned int v11; // eax

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v11 = 0;
    v6 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v7 + *(char *)base + _byteswap_ulong(v5) - rccOffset + 1;
      v6 = v8 - __ROL4__(__ROL4__(v6, 5) ^ (rccOffset + *(char *)(base + 1)), 15);
      v10 = v6 + __ROL4__(*(char *)(base + 2) - rccOffset - __ROL4__(v8, 5), 5);
      v11 = v9 - (*(char *)(base + 3) ^ rccOffset ^ __ROL4__(v7, 5));
      base += 16LL;
      v5 = v9;
      v7 = v11;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return nonce ^ (v9 + v6 + v11 - v10);
}


// Address: 0x1d22c00 | Name: _GLOBAL__sub_I_Connector.cpp
void __cdecl GLOBAL__sub_I_Connector_cpp()
{
  qword_2AABCE8 = (__int64)boost::system::generic_category();
  qword_2AABCF0 = (__int64)boost::system::generic_category();
  qword_2AABCF8 = (__int64)boost::system::system_category();
}


