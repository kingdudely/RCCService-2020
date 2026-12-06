// Address: 0x1da3d50 | Name: _ZN20btPersistentManifoldC2Ev
void __fastcall btPersistentManifold::btPersistentManifold(btPersistentManifold *this)
{
  this->m_objectType = 1025;
  this->m_pointCache[0].m_userPersistentData = 0;
  this->m_pointCache[0].m_lateralFrictionInitialized = 0;
  *(_OWORD *)&this->m_pointCache[0].m_contactMotion2 = 0;
  *(_OWORD *)&this->m_pointCache[0].m_appliedImpulse = 0;
  this->m_pointCache[1].m_userPersistentData = 0;
  this->m_pointCache[1].m_lateralFrictionInitialized = 0;
  *(_OWORD *)&this->m_pointCache[1].m_contactMotion2 = 0;
  *(_OWORD *)&this->m_pointCache[1].m_appliedImpulse = 0;
  this->m_pointCache[2].m_userPersistentData = 0;
  this->m_pointCache[2].m_lateralFrictionInitialized = 0;
  *(_OWORD *)&this->m_pointCache[2].m_contactMotion2 = 0;
  *(_OWORD *)&this->m_pointCache[2].m_appliedImpulse = 0;
  this->m_pointCache[3].m_userPersistentData = 0;
  this->m_pointCache[3].m_lateralFrictionInitialized = 0;
  *(_OWORD *)&this->m_pointCache[3].m_contactMotion2 = 0;
  *(_OWORD *)&this->m_pointCache[3].m_appliedImpulse = 0;
  this->m_index1a = 0;
  *(_OWORD *)&this->m_body0 = 0;
  this->m_cachedPoints = 0;
}


