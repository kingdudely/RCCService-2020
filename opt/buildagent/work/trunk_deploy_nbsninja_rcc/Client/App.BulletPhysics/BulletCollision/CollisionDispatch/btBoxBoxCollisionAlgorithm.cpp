// Address: 0x1d71120 | Name: _ZN26btBoxBoxCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_
void __fastcall btBoxBoxCollisionAlgorithm::btBoxBoxCollisionAlgorithm(
        btBoxBoxCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  btDispatcher *m_dispatcher1; // rdi

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A870;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  if ( !mf )
  {
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           body0Wrap->m_collisionObject,
           body1Wrap->m_collisionObject) )
    {
      this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))this->m_dispatcher->_vptr$btDispatcher
                                                     + 3))(
                                                      this->m_dispatcher,
                                                      body0Wrap->m_collisionObject,
                                                      body1Wrap->m_collisionObject);
      this->m_ownManifold = 1;
    }
  }
}


// Address: 0x1d71180 | Name: _ZN26btBoxBoxCollisionAlgorithmD2Ev
void __fastcall btBoxBoxCollisionAlgorithm::~btBoxBoxCollisionAlgorithm(btBoxBoxCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A870;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d711b0 | Name: _ZN26btBoxBoxCollisionAlgorithmD0Ev
void __fastcall btBoxBoxCollisionAlgorithm::~btBoxBoxCollisionAlgorithm(btBoxBoxCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A870;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d711f0 | Name: _ZN26btBoxBoxCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btBoxBoxCollisionAlgorithm::processCollision(
        btBoxBoxCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btPersistentManifold *m_manifoldPtr; // rax
  btBoxShape *m_shape; // rcx
  const btBoxShape *v9; // rdi
  btPersistentManifold *v10; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  btBoxBoxDetector v13; // [rsp+8h] [rbp-B0h] BYREF
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+20h] [rbp-98h] BYREF

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    m_shape = (btBoxShape *)body0Wrap->m_shape;
    v9 = (const btBoxShape *)body1Wrap->m_shape;
    resultOut->m_manifoldPtr = m_manifoldPtr;
    input.m_maximumDistanceSquared = 9.9999998e17;
    input.m_transformA = *body0Wrap->m_worldTransform;
    input.m_transformB = *body1Wrap->m_worldTransform;
    v13._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299A8B0;
    v13.m_box1 = m_shape;
    v13.m_box2 = v9;
    btBoxBoxDetector::getClosestPoints(&v13, &input, resultOut, (btIDebugDraw *)m_shape, 0);
    if ( this->m_ownManifold )
    {
      v10 = resultOut->m_manifoldPtr;
      if ( v10->m_cachedPoints )
      {
        m_body0 = v10->m_body0;
        m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
        if ( m_body0 == m_collisionObject )
          btPersistentManifold::refreshContactPoints(
            v10,
            &m_body0->m_worldTransform,
            &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform);
        else
          btPersistentManifold::refreshContactPoints(
            v10,
            &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform,
            &m_collisionObject->m_worldTransform);
      }
    }
  }
}


// Address: 0x1d71530 | Name: _ZN26btBoxBoxCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btBoxBoxCollisionAlgorithm::calculateTimeOfImpact(
        btBoxBoxCollisionAlgorithm *this,
        btCollisionObject *a2,
        btCollisionObject *a3,
        const btDispatcherInfo *a4,
        btManifoldResult *a5)
{
  return 1.0;
}


