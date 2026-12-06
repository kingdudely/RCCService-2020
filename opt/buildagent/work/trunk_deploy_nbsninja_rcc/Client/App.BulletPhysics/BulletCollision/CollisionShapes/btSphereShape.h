// Address: 0x1dc86c0 | Name: _ZN13btSphereShapeD0Ev
void __fastcall btSphereShape::~btSphereShape(btSphereShape *this)
{
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dc86e0 | Name: _ZNK13btSphereShape7getNameEv
const char *__fastcall btSphereShape::getName(const btSphereShape *this)
{
  return "SPHERE";
}


// Address: 0x1dc8700 | Name: _ZNK13btSphereShape9getMarginEv
btScalar __fastcall btSphereShape::getMargin(const btSphereShape *this)
{
  return this->m_implicitShapeDimensions.m_floats[0] * this->m_localScaling.m_floats[0];
}


