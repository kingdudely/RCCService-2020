// Address: 0x1e4d3f0 | Name: _ZN3RBX9WedgePolyD2Ev
void __fastcall RBX::WedgePoly::~WedgePoly(RBX::WedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *v3; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_29A0B30;
  entry = this->bulletWedgeShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  v3 = this->wedgeMesh.entry;
  if ( v3 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::returnToken(v3);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1e4d450 | Name: _ZN3RBX9WedgePolyD0Ev
void __fastcall RBX::WedgePoly::~WedgePoly(RBX::WedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *v3; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_29A0B30;
  entry = this->bulletWedgeShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  v3 = this->wedgeMesh.entry;
  if ( v3 )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::returnToken(v3);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
  operator delete(this);
}


// Address: 0x1e4d4b0 | Name: _ZNK3RBX9WedgePoly15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::WedgePoly::getGeometryType(const RBX::WedgePoly *this)
{
  return GEOMETRY_WEDGE;
}


// Address: 0x1e4d4c0 | Name: _ZNK3RBX9WedgePoly20isGeometryOrthogonalEv
bool __fastcall RBX::WedgePoly::isGeometryOrthogonal(const RBX::WedgePoly *this)
{
  return 0;
}


