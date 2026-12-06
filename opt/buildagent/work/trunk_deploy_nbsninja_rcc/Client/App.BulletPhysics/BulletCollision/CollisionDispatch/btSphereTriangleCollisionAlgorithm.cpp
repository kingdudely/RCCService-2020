// Address: 0x1d85ad0 | Name: _ZN34btSphereTriangleCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_b
void __fastcall btSphereTriangleCollisionAlgorithm::btSphereTriangleCollisionAlgorithm(
        btSphereTriangleCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        bool swapped)
{
  btDispatcher *m_dispatcher1; // rdi

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AD20;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  this->m_swapped = swapped;
  if ( !mf )
  {
    this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
                                                   + 3))(
                                                    m_dispatcher1,
                                                    body0Wrap->m_collisionObject,
                                                    body1Wrap->m_collisionObject);
    this->m_ownManifold = 1;
  }
}


// Address: 0x1d85b10 | Name: _ZN34btSphereTriangleCollisionAlgorithmD2Ev
void __fastcall btSphereTriangleCollisionAlgorithm::~btSphereTriangleCollisionAlgorithm(
        btSphereTriangleCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AD20;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d85b40 | Name: _ZN34btSphereTriangleCollisionAlgorithmD0Ev
void __fastcall btSphereTriangleCollisionAlgorithm::~btSphereTriangleCollisionAlgorithm(
        btSphereTriangleCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AD20;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d85b80 | Name: _ZN34btSphereTriangleCollisionAlgorithm24processCollisionParallelEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultP22btVoronoiSimplexSolver
void __fastcall btSphereTriangleCollisionAlgorithm::processCollisionParallel(
        btSphereTriangleCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut,
        btVoronoiSimplexSolver *simplexSolver)
{
  (*((void (__fastcall **)(btSphereTriangleCollisionAlgorithm *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *, btVoronoiSimplexSolver *))this->_vptr$btCollisionAlgorithm
   + 3))(
    this,
    body0Wrap,
    body1Wrap,
    dispatchInfo,
    resultOut,
    simplexSolver);
}


// Address: 0x1d85b90 | Name: _ZN34btSphereTriangleCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btSphereTriangleCollisionAlgorithm::processCollision(
        btSphereTriangleCollisionAlgorithm *this,
        const btCollisionObjectWrapper *col0Wrap,
        const btCollisionObjectWrapper *col1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btPersistentManifold *m_manifoldPtr; // rax
  bool m_swapped; // r8
  btCollisionObjectWrapper *v9; // rcx
  btSphereShape *m_shape; // r9
  btTriangleShape *v11; // rdi
  btScalar m_contactBreakingThreshold; // eax
  btPersistentManifold *v13; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  SphereTriangleDetector v16; // [rsp+0h] [rbp-B8h] BYREF
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+20h] [rbp-98h] BYREF

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    m_swapped = this->m_swapped;
    v9 = (btCollisionObjectWrapper *)col0Wrap;
    if ( m_swapped )
    {
      v9 = (btCollisionObjectWrapper *)col1Wrap;
      col1Wrap = col0Wrap;
    }
    m_shape = (btSphereShape *)v9->m_shape;
    v11 = (btTriangleShape *)col1Wrap->m_shape;
    resultOut->m_manifoldPtr = m_manifoldPtr;
    m_contactBreakingThreshold = m_manifoldPtr->m_contactBreakingThreshold;
    v16._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299AD60;
    v16.m_sphere = m_shape;
    v16.m_triangle = v11;
    v16.m_contactBreakingThreshold = m_contactBreakingThreshold;
    input.m_maximumDistanceSquared = 9.9999998e17;
    input.m_transformA = *v9->m_worldTransform;
    input.m_transformB = *col1Wrap->m_worldTransform;
    SphereTriangleDetector::getClosestPoints(&v16, &input, resultOut, (btIDebugDraw *)v9, m_swapped);
    if ( this->m_ownManifold )
    {
      v13 = resultOut->m_manifoldPtr;
      if ( v13->m_cachedPoints )
      {
        m_body0 = v13->m_body0;
        m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
        if ( m_body0 == m_collisionObject )
          btPersistentManifold::refreshContactPoints(
            v13,
            &m_body0->m_worldTransform,
            &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform);
        else
          btPersistentManifold::refreshContactPoints(
            v13,
            &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform,
            &m_collisionObject->m_worldTransform);
      }
    }
  }
}


// Address: 0x1d86250 | Name: _ZN34btSphereTriangleCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btSphereTriangleCollisionAlgorithm::calculateTimeOfImpact(
        btSphereTriangleCollisionAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 1.0;
}


