// Address: 0x1d7a1c0 | Name: _ZN33btConvexConcaveCollisionAlgorithm24processCollisionParallelEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultP22btVoronoiSimplexSolver
void __fastcall btConvexConcaveCollisionAlgorithm::processCollisionParallel(
        btConvexConcaveCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut,
        btVoronoiSimplexSolver *simplexSolver)
{
  this->m_btConvexTriangleCallback.rbxParallelSimplexSolverOverride = simplexSolver;
  (*((void (__fastcall **)(btConvexConcaveCollisionAlgorithm *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *))this->_vptr$btCollisionAlgorithm
   + 3))(
    this,
    body0Wrap,
    body1Wrap,
    dispatchInfo,
    resultOut);
}


// Address: 0x1dcd0a0 | Name: _ZN33btConvexConcaveCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1637'
// attributes: thunk
void __fastcall btConvexConcaveCollisionAlgorithm::CreateFunc::~CreateFunc(
        btConvexConcaveCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd0b0 | Name: _ZN33btConvexConcaveCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btConvexConcaveCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btConvexConcaveCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v6; // rbx
  btDispatcher *m_dispatcher1; // rdi
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v9; // rdx
  __int64 v10; // rax

  v6 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         128);
  m_dispatcher1 = ci->m_dispatcher1;
  *(_QWORD *)(v6 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v6 = off_299AAA0;
  *(_BYTE *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 24) = off_299AAE0;
  *(_QWORD *)(v6 + 80) = 0;
  *(_QWORD *)(v6 + 96) = m_dispatcher1;
  *(_QWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 32) = body0Wrap;
  *(_QWORD *)(v6 + 40) = body1Wrap;
  m_collisionObject = body0Wrap->m_collisionObject;
  v9 = body1Wrap->m_collisionObject;
  if ( rbxScaleIndependentBtCollisionShape )
    v10 = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))m_dispatcher1->_vptr$btDispatcher
           + 4))(
            m_dispatcher1,
            m_collisionObject,
            v9,
            &body0Wrap->m_objectScale,
            &body1Wrap->m_objectScale);
  else
    v10 = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
           + 3))(
            m_dispatcher1,
            m_collisionObject,
            v9);
  *(_QWORD *)(v6 + 120) = v10;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 96) + 48LL))(*(_QWORD *)(v6 + 96), v10);
  return (btCollisionAlgorithm *)v6;
}


// Address: 0x1dcd160 | Name: _ZN33btConvexConcaveCollisionAlgorithm17SwappedCreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1638'
// attributes: thunk
void __fastcall btConvexConcaveCollisionAlgorithm::SwappedCreateFunc::~SwappedCreateFunc(
        btConvexConcaveCollisionAlgorithm::SwappedCreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd170 | Name: _ZN33btConvexConcaveCollisionAlgorithm17SwappedCreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btConvexConcaveCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(
        btConvexConcaveCollisionAlgorithm::SwappedCreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v6; // rbx
  btDispatcher *m_dispatcher1; // rdi
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v9; // rdx
  __int64 v10; // rax

  v6 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         128);
  m_dispatcher1 = ci->m_dispatcher1;
  *(_QWORD *)(v6 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v6 = off_299AAA0;
  *(_BYTE *)(v6 + 16) = 1;
  *(_QWORD *)(v6 + 24) = off_299AAE0;
  *(_QWORD *)(v6 + 80) = 0;
  *(_QWORD *)(v6 + 96) = m_dispatcher1;
  *(_QWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 32) = body1Wrap;
  *(_QWORD *)(v6 + 40) = body0Wrap;
  m_collisionObject = body1Wrap->m_collisionObject;
  v9 = body0Wrap->m_collisionObject;
  if ( rbxScaleIndependentBtCollisionShape )
    v10 = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))m_dispatcher1->_vptr$btDispatcher
           + 4))(
            m_dispatcher1,
            m_collisionObject,
            v9,
            &body1Wrap->m_objectScale,
            &body0Wrap->m_objectScale);
  else
    v10 = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
           + 3))(
            m_dispatcher1,
            m_collisionObject,
            v9);
  *(_QWORD *)(v6 + 120) = v10;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 96) + 48LL))(*(_QWORD *)(v6 + 96), v10);
  return (btCollisionAlgorithm *)v6;
}


