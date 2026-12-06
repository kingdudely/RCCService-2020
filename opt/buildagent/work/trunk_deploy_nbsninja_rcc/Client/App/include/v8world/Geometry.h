// Address: 0x1d5ac90 | Name: _ZN3RBX4Ball7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Ball::setSize(RBX::Ball *this, const G3D::Vector3 *_size)
{
  this->size = *_size;
  this->realRadius = _size->x * 0.5;
  if ( this->bulletCollisionObject.px )
    RBX::Ball::updateBulletCollisionData(this);
}


// Address: 0x1d5c880 | Name: _ZN3RBX8Geometry7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Geometry::setSize(RBX::Geometry *this, const G3D::Vector3 *_size)
{
  this->size = *_size;
}


// Address: 0x1d5c940 | Name: _ZNK3RBX8Geometry23getRealSizeTemporaryFixEv
G3D::Vector3 __fastcall RBX::Geometry::getRealSizeTemporaryFix(const RBX::Geometry *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)&this->size.x;
  result.z = this->size.z;
  return result;
}


// Address: 0x1d5c970 | Name: _ZNK3RBX8Geometry25getFaceFromLegacyNormalIdENS_8NormalIdE
size_t __fastcall RBX::Geometry::getFaceFromLegacyNormalId(const RBX::Geometry *this, const RBX::NormalId nId)
{
  return (unsigned int)nId;
}


// Address: 0x1d5c980 | Name: _ZNK3RBX8Geometry20isGeometryOrthogonalEv
bool __fastcall RBX::Geometry::isGeometryOrthogonal(const RBX::Geometry *this)
{
  return 1;
}


// Address: 0x1d5c9a0 | Name: _ZNK3RBX8Geometry13getCofmOffsetEv
RBX::Vector3 __fastcall RBX::Geometry::getCofmOffset(const RBX::Geometry *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1d5ca00 | Name: _ZNK3RBX8Geometry23collidesWithGroundPlaneERKN3G3D15CoordinateFrameEf
bool __fastcall RBX::Geometry::collidesWithGroundPlane(
        const RBX::Geometry *this,
        const RBX::CoordinateFrame *c,
        float a3,
        float yHeight)
{
  float y; // [rsp+0h] [rbp-8h]

  y = c->translation.y;
  return a3 > (float)(y
                    - (*((float (__fastcall **)(const RBX::Geometry *, float, float))this->_vptr$Geometry + 7))(
                        this,
                        y,
                        yHeight));
}


// Address: 0x1d5ca30 | Name: _ZN3RBX8Geometry14hitTestTerrainERKNS_6RbxRayERN3G3D7Vector3ERiRNS4_15CoordinateFrameEb
bool __fastcall RBX::Geometry::hitTestTerrain(
        RBX::Geometry *this,
        const RBX::RbxRay *rayInMe,
        RBX::Vector3 *localHitPoint,
        int *surfId,
        RBX::CoordinateFrame *surfCf,
        bool ignoreWater)
{
  return 0;
}


// Address: 0x1d5ca40 | Name: _ZN3RBX8GeometryD2Ev
void __fastcall RBX::Geometry::~Geometry(RBX::Geometry *this)
{
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1d5ca60 | Name: _ZN3RBX8GeometryD0Ev
void __fastcall __noreturn RBX::Geometry::~Geometry(RBX::Geometry *this)
{
  BUG();
}


// Address: 0x1d5ca70 | Name: _ZNK3RBX8Geometry17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Geometry::getCenterToCorner(const RBX::Geometry *this, const RBX::Matrix3 *rotation)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1d5ca80 | Name: _ZNK3RBX8Geometry9getMomentEf
RBX::Geometry *__fastcall RBX::Geometry::getMoment(RBX::Geometry *this, float a2)
{
  *((_DWORD *)this + 8) = *(_DWORD *)&byte_58DF6C[32];
  *this = *(RBX::Geometry *)byte_58DF6C;
  return this;
}


// Address: 0x1d5caa0 | Name: _ZNK3RBX8Geometry9getVolumeEv
float __fastcall RBX::Geometry::getVolume(const RBX::Geometry *this)
{
  return (float)(this->size.x * this->size.y) * this->size.z;
}


// Address: 0x1e25850 | Name: _ZN3RBX4Poly7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Poly::setSize(RBX::Poly *this, const G3D::Vector3 *_size)
{
  this->size = *_size;
  this->centerToCornerDistance = fsqrt(
                                   (float)(_size->z * _size->z)
                                 + (float)((float)(_size->y * _size->y) + (float)(_size->x * _size->x)))
                               * 0.5;
  (*((void (__fastcall **)(RBX::Poly *))this->_vptr$Geometry + 31))(this);
}


// Address: 0x1e30460 | Name: _ZN3RBX8Cylinder7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Cylinder::setSize(RBX::Cylinder *this, const G3D::Vector3 *_size)
{
  this->size = *_size;
  this->realLength = _size->x;
  this->realWidth = fminf(_size->z, _size->y);
  if ( this->bulletCollisionObject.px )
    RBX::Cylinder::updateBulletCollisionData(this);
}


// Address: 0x1e5f500 | Name: _ZN3RBX12TriangleMesh7setSizeERKN3G3D7Vector3E
void __fastcall RBX::TriangleMesh::setSize(RBX::TriangleMesh *this, const G3D::Vector3 *_size)
{
  this->size = *_size;
  this->centerToCornerDistance = fsqrt(
                                   (float)(_size->z * _size->z)
                                 + (float)((float)(_size->y * _size->y) + (float)(_size->x * _size->x)))
                               * 0.5;
  RBX::TriangleMesh::updateBoundingBoxSize(this);
}


