// Address: 0x1d91860 | Name: _ZN16btBU_Simplex1to4C2ERK9btVector3
void __fastcall btBU_Simplex1to4::btBU_Simplex1to4(btBU_Simplex1to4 *this, const btVector3 *pt0)
{
  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B880;
  this->m_shapeType = 2;
  this->m_numVertices = 1;
  this->m_vertices[0] = *pt0;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d91910 | Name: _ZN16btBU_Simplex1to49addVertexERK9btVector3
void __fastcall btBU_Simplex1to4::addVertex(btBU_Simplex1to4 *this, const btVector3 *pt)
{
  __int64 m_numVertices; // rax

  m_numVertices = this->m_numVertices;
  this->m_numVertices = m_numVertices + 1;
  this->m_vertices[m_numVertices] = *pt;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d91930 | Name: _ZN16btBU_Simplex1to4C2ERK9btVector3S2_
void __fastcall btBU_Simplex1to4::btBU_Simplex1to4(btBU_Simplex1to4 *this, const btVector3 *pt0, const btVector3 *pt1)
{
  __int64 m_numVertices; // rax

  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B880;
  this->m_shapeType = 2;
  this->m_numVertices = 1;
  this->m_vertices[0] = *pt0;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  m_numVertices = this->m_numVertices;
  this->m_numVertices = m_numVertices + 1;
  this->m_vertices[m_numVertices] = *pt1;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d91a00 | Name: _ZN16btBU_Simplex1to4C2ERK9btVector3S2_S2_
void __fastcall btBU_Simplex1to4::btBU_Simplex1to4(
        btBU_Simplex1to4 *this,
        const btVector3 *pt0,
        const btVector3 *pt1,
        const btVector3 *pt2)
{
  __int64 m_numVertices; // rax
  __int64 v7; // rax

  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B880;
  this->m_shapeType = 2;
  this->m_numVertices = 1;
  this->m_vertices[0] = *pt0;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  m_numVertices = this->m_numVertices;
  this->m_numVertices = m_numVertices + 1;
  this->m_vertices[m_numVertices] = *pt1;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  v7 = this->m_numVertices;
  this->m_numVertices = v7 + 1;
  this->m_vertices[v7] = *pt2;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d91af0 | Name: _ZN16btBU_Simplex1to4C2ERK9btVector3S2_S2_S2_
void __fastcall btBU_Simplex1to4::btBU_Simplex1to4(
        btBU_Simplex1to4 *this,
        const btVector3 *pt0,
        const btVector3 *pt1,
        const btVector3 *pt2,
        const btVector3 *pt3)
{
  __int64 m_numVertices; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  this->m_userPointer = 0;
  this->m_localScaling = (btVector3)xmmword_3E58F0;
  this->m_collisionMargin = 0.039999999;
  this->m_polyhedron = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E58F0;
  this->m_localAabbMax = (btVector3)xmmword_3EA140;
  this->m_isLocalAabbValid = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B880;
  this->m_shapeType = 2;
  this->m_numVertices = 1;
  this->m_vertices[0] = *pt0;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  m_numVertices = this->m_numVertices;
  this->m_numVertices = m_numVertices + 1;
  this->m_vertices[m_numVertices] = *pt1;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  v9 = this->m_numVertices;
  this->m_numVertices = v9 + 1;
  this->m_vertices[v9] = *pt2;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
  v10 = this->m_numVertices;
  this->m_numVertices = v10 + 1;
  this->m_vertices[v10] = *pt3;
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d91c10 | Name: j__ZNK34btPolyhedralConvexAabbCachingShape7getAabbERK11btTransformR9btVector3S4_
// attributes: thunk
void __fastcall btPolyhedralConvexAabbCachingShape::getAabb(
        const btBU_Simplex1to4 *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  _ZNK34btPolyhedralConvexAabbCachingShape7getAabbERK11btTransformR9btVector3S4_(this, t, aabbMin, aabbMax);
}


// Address: 0x1d91c20 | Name: _ZNK16btBU_Simplex1to414getNumVerticesEv
int __fastcall btBU_Simplex1to4::getNumVertices(const btBU_Simplex1to4 *this)
{
  return this->m_numVertices;
}


// Address: 0x1d91c30 | Name: _ZNK16btBU_Simplex1to411getNumEdgesEv
int __fastcall btBU_Simplex1to4::getNumEdges(const btBU_Simplex1to4 *this)
{
  int v1; // eax

  v1 = this->m_numVertices - 2;
  if ( (unsigned int)v1 > 2 )
    return 0;
  else
    return dword_56F15C[v1];
}


// Address: 0x1d91c50 | Name: _ZNK16btBU_Simplex1to47getEdgeEiR9btVector3S1_
void __fastcall btBU_Simplex1to4::getEdge(const btBU_Simplex1to4 *this, int i, btVector3 *pa, btVector3 *pb)
{
  int m_numVertices; // eax
  btVector3 v5; // xmm0

  m_numVertices = this->m_numVertices;
  switch ( m_numVertices )
  {
    case 4:
      switch ( i )
      {
        case 0:
          goto LABEL_10;
        case 1:
          goto LABEL_13;
        case 2:
          goto LABEL_12;
        case 3:
          v5 = this->m_vertices[0];
          goto LABEL_16;
        case 4:
          v5 = this->m_vertices[1];
          goto LABEL_16;
        case 5:
          v5 = this->m_vertices[2];
LABEL_16:
          *pa = v5;
          *pb = this->m_vertices[3];
          break;
        default:
          return;
      }
      break;
    case 3:
      switch ( i )
      {
        case 2:
LABEL_12:
          *pa = this->m_vertices[2];
          *pb = this->m_vertices[0];
          return;
        case 1:
LABEL_13:
          *pa = this->m_vertices[1];
          *pb = this->m_vertices[2];
          return;
        case 0:
          goto LABEL_10;
      }
      break;
    case 2:
LABEL_10:
      *pa = this->m_vertices[0];
      *pb = this->m_vertices[1];
      return;
    default:
      return;
  }
}


// Address: 0x1d91cf0 | Name: _ZNK16btBU_Simplex1to49getVertexEiR9btVector3
void __fastcall btBU_Simplex1to4::getVertex(const btBU_Simplex1to4 *this, int i, btVector3 *vtx)
{
  *vtx = this->m_vertices[i];
}


// Address: 0x1d91d00 | Name: _ZNK16btBU_Simplex1to412getNumPlanesEv
int __fastcall btBU_Simplex1to4::getNumPlanes(const btBU_Simplex1to4 *this)
{
  int m_numVertices; // ecx
  int result; // eax

  m_numVertices = this->m_numVertices;
  result = 2 * (m_numVertices == 3);
  if ( m_numVertices == 4 )
    return 4;
  return result;
}


// Address: 0x1d91d20 | Name: _ZNK16btBU_Simplex1to48getPlaneER9btVector3S1_i
void __fastcall btBU_Simplex1to4::getPlane(const btBU_Simplex1to4 *this, btVector3 *a2, btVector3 *a3, int a4)
{
  ;
}


// Address: 0x1d91d30 | Name: _ZNK16btBU_Simplex1to48getIndexEi
int __fastcall btBU_Simplex1to4::getIndex(const btBU_Simplex1to4 *this, int a2)
{
  return 0;
}


// Address: 0x1d91d40 | Name: _ZNK16btBU_Simplex1to48isInsideERK9btVector3f
__int64 __fastcall btBU_Simplex1to4::isInside(
        const btBU_Simplex1to4 *this,
        const btVector3 *a2,
        double a3,
        btScalar a4)
{
  return 0;
}


