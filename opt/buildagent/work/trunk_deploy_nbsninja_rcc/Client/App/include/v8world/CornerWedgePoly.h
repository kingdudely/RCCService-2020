// Address: 0x1e31a20 | Name: _ZN3RBX15CornerWedgePolyD2Ev
void __fastcall RBX::CornerWedgePoly::~CornerWedgePoly(RBX::CornerWedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *v3; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299FDD0;
  entry = this->bulletCornerWedgeShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  v3 = this->aCornerWedgeMesh.entry;
  if ( v3 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::returnToken(v3);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1e31a80 | Name: _ZN3RBX15CornerWedgePolyD0Ev
void __fastcall RBX::CornerWedgePoly::~CornerWedgePoly(RBX::CornerWedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::Entry *v3; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_299FDD0;
  entry = this->bulletCornerWedgeShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletCornerWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  v3 = this->aCornerWedgeMesh.entry;
  if ( v3 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::CornerWedgeMesh,RBX::Vector3Comparer>::returnToken(v3);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
  operator delete(this);
}


// Address: 0x1e31ae0 | Name: _ZNK3RBX15CornerWedgePoly15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::CornerWedgePoly::getGeometryType(const RBX::CornerWedgePoly *this)
{
  return GEOMETRY_CORNERWEDGE;
}


// Address: 0x1e31af0 | Name: _ZNK3RBX15CornerWedgePoly20isGeometryOrthogonalEv
bool __fastcall RBX::CornerWedgePoly::isGeometryOrthogonal(const RBX::CornerWedgePoly *this)
{
  return 0;
}


