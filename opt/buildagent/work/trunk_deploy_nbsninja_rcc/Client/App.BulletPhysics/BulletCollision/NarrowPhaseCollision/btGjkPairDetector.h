// Address: 0x1d7b140 | Name: _ZN23btConvexConvexAlgorithm24processCollisionParallelEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultP22btVoronoiSimplexSolver
void __fastcall btConvexConvexAlgorithm::processCollisionParallel(
        btConvexConvexAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut,
        btVoronoiSimplexSolver *simplexSolver)
{
  this->gjkPairDetector.m_simplexSolver = simplexSolver;
  (*((void (__fastcall **)(btConvexConvexAlgorithm *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *))this->_vptr$btCollisionAlgorithm
   + 3))(
    this,
    body0Wrap,
    body1Wrap,
    dispatchInfo,
    resultOut);
}


// Address: 0x1dc86b0 | Name: _ZN17btGjkPairDetectorD0Ev
// Alternative name is 'j__ZdlPv_1622'
// attributes: thunk
void __fastcall btGjkPairDetector::~btGjkPairDetector(btGjkPairDetector *this)
{
  operator delete(this);
}


