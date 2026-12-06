// Address: 0x1d78b50 | Name: _ZN27btConvex2dConvex2dAlgorithm10CreateFuncC2EP22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btConvex2dConvex2dAlgorithm::CreateFunc::CreateFunc(
        btConvex2dConvex2dAlgorithm::CreateFunc *this,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *pdSolver)
{
  this->m_swapped = 0;
  this->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))off_299AA38;
  this->m_simplexSolver = simplexSolver;
  this->m_pdSolver = pdSolver;
}


// Address: 0x1d7af10 | Name: _ZN23btConvexConvexAlgorithm10CreateFuncC2EP22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolver
void __fastcall btConvexConvexAlgorithm::CreateFunc::CreateFunc(
        btConvexConvexAlgorithm::CreateFunc *this,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *pdSolver)
{
  this->m_swapped = 0;
  this->_vptr$btCollisionAlgorithmCreateFunc = (int (**)(void))off_299AB08;
  *(_QWORD *)&this->m_numPerturbationIterations = 0x300000000LL;
  this->m_simplexSolver = simplexSolver;
  this->m_pdSolver = pdSolver;
}


// Address: 0x1dcd220 | Name: _ZN30btCollisionAlgorithmCreateFuncD2Ev
void __fastcall btCollisionAlgorithmCreateFunc::~btCollisionAlgorithmCreateFunc(btCollisionAlgorithmCreateFunc *this)
{
  ;
}


