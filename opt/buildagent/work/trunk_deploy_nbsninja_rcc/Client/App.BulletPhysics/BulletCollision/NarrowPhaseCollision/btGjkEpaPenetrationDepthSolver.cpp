// Address: 0x1da1320 | Name: _ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDraw
char __fastcall btGjkEpaPenetrationDepthSolver::calcPenDepth(
        btGjkEpaPenetrationDepthSolver *this,
        btVoronoiSimplexSolver *simplexSolver,
        const btConvexShape *pConvexA,
        const btConvexShape *pConvexB,
        const btTransform *transformA,
        const btTransform *transformB,
        btVector3 *v,
        btVector3 *wWitnessOnA,
        btVector3 *wWitnessOnB)
{
  __m128 v13; // xmm2
  btVector3 guess; // [rsp+10h] [rbp-78h] BYREF
  btGjkEpaSolver2::sResults results; // [rsp+20h] [rbp-68h] BYREF

  v13 = 0;
  v13.m128_f32[0] = transformB->m_origin.m_floats[2] - transformA->m_origin.m_floats[2];
  guess = (btVector3)_mm_movelh_ps(
                       _mm_sub_ps(
                         (__m128)*(unsigned __int64 *)transformB->m_origin.m_floats,
                         (__m128)*(unsigned __int64 *)transformA->m_origin.m_floats),
                       v13);
  if ( btGjkEpaSolver2::Penetration(pConvexA, transformA, pConvexB, transformB, &guess, &results, 1) )
  {
    *wWitnessOnA = results.witnesses[0];
    *wWitnessOnB = results.witnesses[1];
    *v = results.normal;
    return 1;
  }
  else
  {
    if ( btGjkEpaSolver2::Distance(pConvexA, transformA, pConvexB, transformB, &guess, &results) )
    {
      *wWitnessOnA = results.witnesses[0];
      *wWitnessOnB = results.witnesses[1];
      *v = results.normal;
    }
    return 0;
  }
}


// Address: 0x1da1420 | Name: _ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawRKS8_SD_
char __fastcall btGjkEpaPenetrationDepthSolver::calcPenDepth(
        btGjkEpaPenetrationDepthSolver *this,
        btVoronoiSimplexSolver *simplexSolver,
        const btConvexShape *pConvexA,
        const btConvexShape *pConvexB,
        const btTransform *transformA,
        const btTransform *transformB,
        btVector3 *v,
        btVector3 *wWitnessOnA,
        btVector3 *wWitnessOnB,
        btIDebugDraw *debugDraw,
        const btVector3 *scale0,
        const btVector3 *scale1)
{
  __m128 v16; // xmm2
  btGjkEpaSolver2::sResults results; // [rsp+0h] [rbp-78h] BYREF
  btVector3 guess; // [rsp+38h] [rbp-40h] BYREF

  v16 = 0;
  v16.m128_f32[0] = transformB->m_origin.m_floats[2] - transformA->m_origin.m_floats[2];
  guess = (btVector3)_mm_movelh_ps(
                       _mm_sub_ps(
                         (__m128)*(unsigned __int64 *)transformB->m_origin.m_floats,
                         (__m128)*(unsigned __int64 *)transformA->m_origin.m_floats),
                       v16);
  if ( btGjkEpaSolver2::Penetration(pConvexA, transformA, scale0, pConvexB, transformB, scale1, &guess, &results, 1) )
  {
    *wWitnessOnA = results.witnesses[0];
    *wWitnessOnB = results.witnesses[1];
    *v = results.normal;
    return 1;
  }
  else
  {
    if ( btGjkEpaSolver2::Distance(pConvexA, transformA, scale0, pConvexB, transformB, scale1, &guess, &results) )
    {
      *wWitnessOnA = results.witnesses[0];
      *wWitnessOnB = results.witnesses[1];
      *v = results.normal;
    }
    return 0;
  }
}


