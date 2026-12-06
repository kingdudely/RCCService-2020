// Address: 0x1dca210 | Name: _ZN16btBU_Simplex1to4D0Ev
void __fastcall btBU_Simplex1to4::~btBU_Simplex1to4(btBU_Simplex1to4 *this)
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


// Address: 0x1dca270 | Name: _ZNK16btBU_Simplex1to47getNameEv
const char *__fastcall btBU_Simplex1to4::getName(const btBU_Simplex1to4 *this)
{
  return "btBU_Simplex1to4";
}


