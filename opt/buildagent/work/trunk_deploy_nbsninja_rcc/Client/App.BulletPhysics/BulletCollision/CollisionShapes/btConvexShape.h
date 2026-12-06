// Address: 0x1dc83e0 | Name: _ZNK13btConvexShape7getAabbERK11btTransformR9btVector3S4_RKS3_
void __fastcall btConvexShape::getAabb(
        const btConvexShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax,
        const btVector3 *scale)
{
  (*((void (__fastcall **)(const btConvexShape *, const btTransform *, btVector3 *, btVector3 *, const btVector3 *))this->_vptr$btCollisionShape
   + 22))(
    this,
    t,
    aabbMin,
    aabbMax,
    scale);
}


