// Address: 0x1dd64f0 | Name: _ZN3RBX5BlockD2Ev
void __fastcall RBX::Block::~Block(RBX::Block *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *v3; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *v4; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299D8F0;
  entry = this->bulletBoxShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  v3 = this->blockMesh.entry;
  if ( v3 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::returnToken(v3);
  v4 = this->blockCorners.entry;
  if ( v4 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::returnToken(v4);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1dd6560 | Name: _ZN3RBX5BlockD0Ev
void __fastcall RBX::Block::~Block(RBX::Block *this)
{
  RBX::Block::~Block(this);
  operator delete(this);
}


// Address: 0x1dd6580 | Name: _ZNK3RBX5Block15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::Block::getGeometryType(const RBX::Block *this)
{
  return GEOMETRY_BLOCK;
}


// Address: 0x1dd6590 | Name: _ZNK3RBX5Block14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::Block::getCollideType(const RBX::Block *this)
{
  return COLLIDE_BLOCK;
}


// Address: 0x1dd65d0 | Name: _ZNK3RBX5Block9getMomentEf
RBX::Block *__fastcall RBX::Block::getMoment(RBX::Block *this, __m128 a2, __int64 a3)
{
  RBX::Block::getMomentHollow(this, a2, a3);
  return this;
}


