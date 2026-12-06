// Address: 0x1dc05f0 | Name: _ZN21btConvexInternalShape9setMarginEf
void __fastcall btConvexInternalShape::setMargin(btConvexInternalShape *this, btScalar a2, btScalar margin)
{
  this->m_collisionMargin = a2;
}


// Address: 0x1dc0b00 | Name: _ZNK21btConvexInternalShape9serializeEPvP12btSerializer
const char *__fastcall btConvexInternalShape::serialize(
        const btConvexInternalShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r12
  __int64 v5; // rax

  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btConvexInternalShape *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v5 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v4);
  *(_QWORD *)dataBuffer = v5;
  if ( v5 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v4);
  *((_DWORD *)dataBuffer + 2) = this->m_shapeType;
  *((btVector3 *)dataBuffer + 2) = this->m_implicitShapeDimensions;
  *((btVector3 *)dataBuffer + 1) = this->m_localScaling;
  *((_DWORD *)dataBuffer + 12) = LODWORD(this->m_collisionMargin);
  return "btConvexInternalShapeData";
}


// Address: 0x1dc83d0 | Name: _ZN21btConvexInternalShapeD0Ev
void __fastcall __noreturn btConvexInternalShape::~btConvexInternalShape(btConvexInternalShape *this)
{
  BUG();
}


// Address: 0x1dc83f0 | Name: _ZNK21btConvexInternalShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btConvexInternalShape::getAabb(
        const btConvexInternalShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  (*((void (__fastcall **)(const btConvexInternalShape *, const btTransform *, btVector3 *, btVector3 *))this->_vptr$btCollisionShape
   + 21))(
    this,
    t,
    aabbMin,
    aabbMax);
}


// Address: 0x1dc8400 | Name: _ZNK21btConvexInternalShape15getLocalScalingEv
const btVector3 *__fastcall btConvexInternalShape::getLocalScaling(const btConvexInternalShape *this)
{
  return &this->m_localScaling;
}


// Address: 0x1dc8410 | Name: _ZNK21btConvexInternalShape9getMarginEv
btScalar __fastcall btConvexInternalShape::getMargin(const btConvexInternalShape *this)
{
  return this->m_collisionMargin;
}


// Address: 0x1dc8420 | Name: _ZNK21btConvexInternalShape28calculateSerializeBufferSizeEv
int __fastcall btConvexInternalShape::calculateSerializeBufferSize(const btConvexInternalShape *this)
{
  return 56;
}


// Address: 0x1dc8430 | Name: _ZNK21btConvexInternalShape36getNumPreferredPenetrationDirectionsEv
int __fastcall btConvexInternalShape::getNumPreferredPenetrationDirections(const btConvexInternalShape *this)
{
  return 0;
}


// Address: 0x1dc8440 | Name: _ZNK21btConvexInternalShape32getPreferredPenetrationDirectionEiR9btVector3
void __fastcall btConvexInternalShape::getPreferredPenetrationDirection(
        const btConvexInternalShape *this,
        int index,
        btVector3 *penetrationVector)
{
  ;
}


// Address: 0x1dc86f0 | Name: _ZN13btSphereShape9setMarginEf
void __fastcall btSphereShape::setMargin(btSphereShape *this, btScalar a2, btScalar margin)
{
  this->m_collisionMargin = a2;
}


// Address: 0x1dc9c50 | Name: _ZN32btConvexInternalAabbCachingShapeD0Ev
void __fastcall __noreturn btConvexInternalAabbCachingShape::~btConvexInternalAabbCachingShape(
        btConvexInternalAabbCachingShape *this)
{
  BUG();
}


