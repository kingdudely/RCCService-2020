// Address: 0x1d750a0 | Name: _ZN21btCollisionDispatcher13needsResponseEPK17btCollisionObjectS2_
bool __fastcall btCollisionDispatcher::needsResponse(
        btCollisionDispatcher *this,
        const btCollisionObject *body0,
        const btCollisionObject *body1)
{
  int m_collisionFlags; // eax
  int v4; // ecx

  m_collisionFlags = body0->m_collisionFlags;
  if ( (m_collisionFlags & 4) != 0 )
    return 0;
  v4 = body1->m_collisionFlags;
  if ( (v4 & 4) != 0 )
    return 0;
  if ( (m_collisionFlags & 3) != 0 )
    return (v4 & 3) == 0;
  return 1;
}


// Address: 0x1d84900 | Name: _ZN16btManifoldResult25calculateCombinedFrictionEPK17btCollisionObjectS2_
btScalar __fastcall btManifoldResult::calculateCombinedFriction(
        const btCollisionObject *body0,
        const btCollisionObject *body1)
{
  return fminf(10.0, fmaxf(-10.0, body0->m_friction * body1->m_friction));
}


// Address: 0x1d84930 | Name: _ZN16btManifoldResult28calculateCombinedRestitutionEPK17btCollisionObjectS2_
btScalar __fastcall btManifoldResult::calculateCombinedRestitution(
        const btCollisionObject *body0,
        const btCollisionObject *body1)
{
  return body0->m_restitution * body1->m_restitution;
}


// Address: 0x1dc8610 | Name: _ZNK17btCollisionObject24checkCollideWithOverrideEPKS_
bool __fastcall btCollisionObject::checkCollideWithOverride(const btCollisionObject *this, const btCollisionObject *a2)
{
  return 1;
}


// Address: 0x1dc8620 | Name: _ZN17btCollisionObject17setCollisionShapeEP16btCollisionShape
void __fastcall btCollisionObject::setCollisionShape(btCollisionObject *this, btCollisionShape *collisionShape)
{
  ++this->m_updateRevision;
  this->m_collisionShape = collisionShape;
  this->m_rootCollisionShape = collisionShape;
}


// Address: 0x1dc8640 | Name: _ZNK17btCollisionObject28calculateSerializeBufferSizeEv
int __fastcall btCollisionObject::calculateSerializeBufferSize(const btCollisionObject *this)
{
  return 272;
}


