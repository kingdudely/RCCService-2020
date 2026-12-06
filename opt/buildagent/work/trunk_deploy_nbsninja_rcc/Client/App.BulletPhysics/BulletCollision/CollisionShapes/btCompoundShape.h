// Address: 0x1dc9a80 | Name: _ZNK15btCompoundShape15getLocalScalingEv
const btVector3 *__fastcall btCompoundShape::getLocalScaling(const btCompoundShape *this)
{
  return &this->m_localScaling;
}


// Address: 0x1dc9a90 | Name: _ZNK15btCompoundShape7getNameEv
const char *__fastcall btCompoundShape::getName(const btCompoundShape *this)
{
  return "Compound";
}


// Address: 0x1dc9aa0 | Name: _ZN15btCompoundShape9setMarginEf
void __fastcall btCompoundShape::setMargin(btCompoundShape *this, btScalar a2, btScalar margin)
{
  this->m_collisionMargin = a2;
}


// Address: 0x1dc9ab0 | Name: _ZNK15btCompoundShape9getMarginEv
btScalar __fastcall btCompoundShape::getMargin(const btCompoundShape *this)
{
  return this->m_collisionMargin;
}


// Address: 0x1dc9ac0 | Name: _ZNK15btCompoundShape28calculateSerializeBufferSizeEv
int __fastcall btCompoundShape::calculateSerializeBufferSize(const btCompoundShape *this)
{
  return 32;
}


