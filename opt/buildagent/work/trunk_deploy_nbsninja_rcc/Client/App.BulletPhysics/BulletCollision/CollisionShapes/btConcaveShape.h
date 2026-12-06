// Address: 0x1dca1e0 | Name: _ZN14btConcaveShape9setMarginEf
void __fastcall btConcaveShape::setMargin(btConcaveShape *this, btScalar a2, btScalar collisionMargin)
{
  this->m_collisionMargin = a2;
}


// Address: 0x1dca1f0 | Name: _ZNK14btConcaveShape9getMarginEv
btScalar __fastcall btConcaveShape::getMargin(const btConcaveShape *this)
{
  return this->m_collisionMargin;
}


