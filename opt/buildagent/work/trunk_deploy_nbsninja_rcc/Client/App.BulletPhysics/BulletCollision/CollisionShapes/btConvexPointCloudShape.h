// Address: 0x1dc9c60 | Name: _ZN23btConvexPointCloudShapeD0Ev
void __fastcall btConvexPointCloudShape::~btConvexPointCloudShape(btConvexPointCloudShape *this)
{
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v3; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v3 = this->m_polyhedron;
    if ( v3 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
  }
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dc9cc0 | Name: _ZNK23btConvexPointCloudShape7getNameEv
const char *__fastcall btConvexPointCloudShape::getName(const btConvexPointCloudShape *this)
{
  return "ConvexPointCloud";
}


