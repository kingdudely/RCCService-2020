// Address: 0x1dd08c0 | Name: _ZN16btPointCollectorD0Ev
// Alternative name is 'j__ZdlPv_1653'
// attributes: thunk
void __fastcall btPointCollector::~btPointCollector(btPointCollector *this)
{
  operator delete(this);
}


// Address: 0x1dd08d0 | Name: _ZN16btPointCollector20setShapeIdentifiersAEii
void __fastcall btPointCollector::setShapeIdentifiersA(btPointCollector *this, int partId0, int index0)
{
  ;
}


// Address: 0x1dd08e0 | Name: _ZN16btPointCollector20setShapeIdentifiersBEii
void __fastcall btPointCollector::setShapeIdentifiersB(btPointCollector *this, int partId1, int index1)
{
  ;
}


// Address: 0x1dd08f0 | Name: _ZN16btPointCollector15addContactPointERK9btVector3S2_f
void __fastcall btPointCollector::addContactPoint(
        btPointCollector *this,
        const btVector3 *normalOnBInWorld,
        const btVector3 *pointInWorld,
        btScalar depth)
{
  if ( this->m_distance > depth )
  {
    this->m_hasResult = 1;
    this->m_normalOnBInWorld = *normalOnBInWorld;
    this->m_pointInWorld = *pointInWorld;
    this->m_distance = depth;
  }
}


