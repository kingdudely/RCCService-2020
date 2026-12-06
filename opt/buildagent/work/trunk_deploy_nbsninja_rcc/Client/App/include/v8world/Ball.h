// Address: 0x1d5c890 | Name: _ZN3RBX4BallD2Ev
void __fastcall RBX::Ball::~Ball(RBX::Ball *this)
{
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *entry; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299A5C0;
  entry = this->bulletSphereShape.entry;
  if ( entry )
    RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::returnToken(entry);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1d5c8d0 | Name: _ZN3RBX4BallD0Ev
void __fastcall RBX::Ball::~Ball(RBX::Ball *this)
{
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *entry; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299A5C0;
  entry = this->bulletSphereShape.entry;
  if ( entry )
    RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::returnToken(entry);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
  operator delete(this);
}


// Address: 0x1d5c920 | Name: _ZNK3RBX4Ball15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::Ball::getGeometryType(const RBX::Ball *this)
{
  return GEOMETRY_BALL;
}


// Address: 0x1d5c930 | Name: _ZNK3RBX4Ball14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::Ball::getCollideType(const RBX::Ball *this)
{
  return COLLIDE_BALL;
}


// Address: 0x1d5c950 | Name: _ZNK3RBX4Ball9getRadiusEv
float __fastcall RBX::Ball::getRadius(const RBX::Ball *this)
{
  return this->realRadius;
}


// Address: 0x1d5c960 | Name: _ZNK3RBX4Ball14getNumSurfacesEv
int __fastcall RBX::Ball::getNumSurfaces(const RBX::Ball *this)
{
  return 6;
}


// Address: 0x1d5c990 | Name: _ZNK3RBX4Ball17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Ball::getCenterToCorner(const RBX::Ball *this, const RBX::Matrix3 *rotation)
{
  __m128 realRadius_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  realRadius_low = (__m128)LODWORD(this->realRadius);
  *(_QWORD *)&result.x = _mm_shuffle_ps(realRadius_low, realRadius_low, 224).m128_u64[0];
  result.z = realRadius_low.m128_f32[0];
  return result;
}


// Address: 0x1d5c9b0 | Name: _ZNK3RBX4Ball9getMomentEf
RBX::Ball *__fastcall RBX::Ball::getMoment(RBX::Ball *this, float a2, __int64 a3)
{
  float v3; // xmm8_4
  float fEntry22; // xmm0_4

  fEntry22 = (float)((float)(a2 * 0.40000001) * *(float *)(a3 + 32)) * *(float *)(a3 + 32);
  G3D::Matrix3::Matrix3((G3D::Matrix3 *)this, 0.0, 0.0, 0.0, fEntry22, 0.0, 0.0, 0.0, v3, fEntry22);
  return this;
}


