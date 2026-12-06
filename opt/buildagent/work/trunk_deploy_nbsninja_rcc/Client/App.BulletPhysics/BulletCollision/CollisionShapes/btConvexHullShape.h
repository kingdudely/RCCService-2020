// Address: 0x1dc9ae0 | Name: _ZN17btConvexHullShapeD2Ev
void __fastcall btConvexHullShape::~btConvexHullShape(btConvexHullShape *this)
{
  btVector3 *m_data; // rdi
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v4; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299AF50;
  m_data = this->m_unscaledPoints.m_data;
  if ( m_data )
  {
    if ( this->m_unscaledPoints.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_unscaledPoints.m_data = 0;
  }
  this->m_unscaledPoints.m_ownsMemory = 1;
  this->m_unscaledPoints.m_data = 0;
  *(_QWORD *)&this->m_unscaledPoints.m_size = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v4 = this->m_polyhedron;
    if ( v4 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
  }
}


// Address: 0x1dc9b80 | Name: _ZN17btConvexHullShapeD0Ev
void __fastcall btConvexHullShape::~btConvexHullShape(btConvexHullShape *this)
{
  btVector3 *m_data; // rdi
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v4; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299AF50;
  m_data = this->m_unscaledPoints.m_data;
  if ( m_data )
  {
    if ( this->m_unscaledPoints.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_unscaledPoints.m_data = 0;
  }
  this->m_unscaledPoints.m_ownsMemory = 1;
  this->m_unscaledPoints.m_data = 0;
  *(_QWORD *)&this->m_unscaledPoints.m_size = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v4 = this->m_polyhedron;
    if ( v4 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
  }
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dc9c30 | Name: _ZNK17btConvexHullShape7getNameEv
const char *__fastcall btConvexHullShape::getName(const btConvexHullShape *this)
{
  return "Convex";
}


// Address: 0x1dc9c40 | Name: _ZNK17btConvexHullShape28calculateSerializeBufferSizeEv
int __fastcall btConvexHullShape::calculateSerializeBufferSize(const btConvexHullShape *this)
{
  return 80;
}


