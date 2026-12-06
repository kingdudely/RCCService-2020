// Address: 0x1dc81f0 | Name: _ZN16btManifoldResultD0Ev
// Alternative name is 'j__ZdlPv_1619'
// attributes: thunk
void __fastcall btManifoldResult::~btManifoldResult(btManifoldResult *this)
{
  operator delete(this);
}


// Address: 0x1dc8200 | Name: _ZN16btManifoldResult20setShapeIdentifiersAEii
void __fastcall btManifoldResult::setShapeIdentifiersA(btManifoldResult *this, int partId0, int index0)
{
  this->m_partId0 = partId0;
  this->m_index0 = index0;
}


// Address: 0x1dc8210 | Name: _ZN16btManifoldResult20setShapeIdentifiersBEii
void __fastcall btManifoldResult::setShapeIdentifiersB(btManifoldResult *this, int partId1, int index1)
{
  this->m_partId1 = partId1;
  this->m_index1 = index1;
}


