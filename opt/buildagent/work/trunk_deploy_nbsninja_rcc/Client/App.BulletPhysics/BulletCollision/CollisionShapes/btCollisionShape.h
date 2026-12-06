// Address: 0x1d87130 | Name: _ZN23btPolyhedralConvexShapeC2Ev
void __fastcall btPolyhedralConvexShape::btPolyhedralConvexShape(btPolyhedralConvexShape *this)
{
  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  this->m_polyhedron = 0;
}


// Address: 0x1d88ed0 | Name: _ZN34btPolyhedralConvexAabbCachingShapeC2Ev
void __fastcall btPolyhedralConvexAabbCachingShape::btPolyhedralConvexAabbCachingShape(
        btPolyhedralConvexAabbCachingShape *this)
{
  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B768;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
}


// Address: 0x1d89860 | Name: _ZN21btConvexInternalShapeC2Ev
void __fastcall btConvexInternalShape::btConvexInternalShape(btConvexInternalShape *this)
{
  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B068;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
}


// Address: 0x1d89890 | Name: _ZN13btConvexShapeC2Ev
void __fastcall btConvexShape::btConvexShape(btConvexShape *this)
{
  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B238;
}


// Address: 0x1d89ca0 | Name: _ZN32btConvexInternalAabbCachingShapeC2Ev
void __fastcall btConvexInternalAabbCachingShape::btConvexInternalAabbCachingShape(
        btConvexInternalAabbCachingShape *this)
{
  this->m_shapeType = 35;
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B140;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
}


// Address: 0x1d8d140 | Name: _ZN12btEmptyShapeC2Ev
void __fastcall btEmptyShape::btEmptyShape(btEmptyShape *this)
{
  this->m_userPointer = 0;
  this->m_collisionMargin = 0.0;
  this->_vptr$btCollisionShape = (int (**)(void))off_299B5B0;
  this->m_shapeType = 27;
}


// Address: 0x1d91810 | Name: _ZN16btBU_Simplex1to4C2Ev
void __fastcall btBU_Simplex1to4::btBU_Simplex1to4(btBU_Simplex1to4 *this)
{
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B880;
  this->m_numVertices = 0;
  this->m_shapeType = 2;
}


// Address: 0x1dc8390 | Name: _ZN16btCollisionShapeD0Ev
void __fastcall __noreturn btCollisionShape::~btCollisionShape(btCollisionShape *this)
{
  BUG();
}


// Address: 0x1dc83a0 | Name: _ZNK16btCollisionShape7getAabbERK11btTransformR9btVector3S4_RKS3_
void __fastcall btCollisionShape::getAabb(
        const btCollisionShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax,
        const btVector3 *scale)
{
  ;
}


// Address: 0x1dc83b0 | Name: _ZNK16btCollisionShape38getAnisotropicRollingFrictionDirectionEv
btVector3 __fastcall btCollisionShape::getAnisotropicRollingFrictionDirection(const btCollisionShape *this)
{
  btVector3 result; // xmm1_8:xmm0_8

  *(_QWORD *)&result.m_floats[2] = 1065353216;
  *(_QWORD *)result.m_floats = 0x3F8000003F800000LL;
  return result;
}


// Address: 0x1dc83c0 | Name: _ZNK16btCollisionShape28calculateSerializeBufferSizeEv
int __fastcall btCollisionShape::calculateSerializeBufferSize(const btCollisionShape *this)
{
  return 16;
}


// Address: 0x1dcf1a0 | Name: _ZN16btCollisionShapeD2Ev
void __fastcall btCollisionShape::~btCollisionShape(btCollisionShape *this)
{
  ;
}


