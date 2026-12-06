// Address: 0x1dca1b0 | Name: _ZN12btEmptyShape15setLocalScalingERK9btVector3
void __fastcall btEmptyShape::setLocalScaling(btEmptyShape *this, const btVector3 *scaling)
{
  this->m_localScaling = *scaling;
}


// Address: 0x1dca1c0 | Name: _ZNK12btEmptyShape15getLocalScalingEv
const btVector3 *__fastcall btEmptyShape::getLocalScaling(const btEmptyShape *this)
{
  return &this->m_localScaling;
}


// Address: 0x1dca1d0 | Name: _ZNK12btEmptyShape7getNameEv
const char *__fastcall btEmptyShape::getName(const btEmptyShape *this)
{
  return "Empty";
}


// Address: 0x1dca200 | Name: _ZNK12btEmptyShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btEmptyShape::processAllTriangles(
        const btEmptyShape *this,
        btTriangleCallback *a2,
        const btVector3 *a3,
        const btVector3 *a4)
{
  ;
}


