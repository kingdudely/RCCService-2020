// Address: 0x1d70220 | Name: _ZN30btActivatingCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfo
void __fastcall btActivatingCollisionAlgorithm::btActivatingCollisionAlgorithm(
        btActivatingCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci)
{
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))&off_299A7F0;
}


// Address: 0x1d70240 | Name: _ZN30btActivatingCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
void __fastcall btActivatingCollisionAlgorithm::btActivatingCollisionAlgorithm(
        btActivatingCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *a3,
        const btCollisionObjectWrapper *a4)
{
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))&off_299A7F0;
}


// Address: 0x1d812e0 | Name: _ZN16btEmptyAlgorithmC2ERK36btCollisionAlgorithmConstructionInfo
void __fastcall btEmptyAlgorithm::btEmptyAlgorithm(
        btEmptyAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci)
{
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))&off_299ABF0;
}


// Address: 0x1d948e0 | Name: _ZN27btGImpactCollisionAlgorithmC2ERK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
void __fastcall btGImpactCollisionAlgorithm::btGImpactCollisionAlgorithm(
        btGImpactCollisionAlgorithm *this,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  *((_QWORD *)this + 1) = ci->m_dispatcher1;
  *(_QWORD *)this = off_299B9C0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_DWORD *)this + 14) = -1;
  *((_OWORD *)this + 4) = 0;
}


// Address: 0x1dc8220 | Name: _ZN20btCollisionAlgorithm24processCollisionParallelEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultP22btVoronoiSimplexSolver
void __fastcall btCollisionAlgorithm::processCollisionParallel(
        btCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut,
        btVoronoiSimplexSolver *simplexSolver)
{
  ;
}


// Address: 0x1dcb8d0 | Name: _ZN20btCollisionAlgorithmD2Ev
void __fastcall btCollisionAlgorithm::~btCollisionAlgorithm(btCollisionAlgorithm *this)
{
  ;
}


