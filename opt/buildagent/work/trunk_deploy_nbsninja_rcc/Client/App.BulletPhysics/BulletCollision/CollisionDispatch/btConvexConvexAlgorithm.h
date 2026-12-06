// Address: 0x1dc88f0 | Name: _ZN23btConvexConvexAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btConvexConvexAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btConvexConvexAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v7; // rbx
  btPersistentManifold *m_manifold; // rcx
  btConvexPenetrationDepthSolver *m_pdSolver; // rdx
  btVoronoiSimplexSolver *m_simplexSolver; // rsi
  __int64 v11; // rdi
  const btCollisionShape *m_shape; // rdi
  const btCollisionShape *v13; // r12
  btVector3 *p_m_objectScale; // r13
  int v15; // eax
  __m128 v16; // rt1

  v7 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         224);
  m_manifold = ci->m_manifold;
  m_pdSolver = this->m_pdSolver;
  m_simplexSolver = this->m_simplexSolver;
  v11 = *(_QWORD *)&this->m_numPerturbationIterations;
  *(_QWORD *)(v7 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v7 = off_299AB30;
  *(_QWORD *)(v7 + 16) = m_simplexSolver;
  *(_QWORD *)(v7 + 24) = m_pdSolver;
  *(_BYTE *)(v7 + 32) = 0;
  *(_QWORD *)(v7 + 40) = m_manifold;
  *(_BYTE *)(v7 + 48) = 0;
  *(_QWORD *)(v7 + 52) = v11;
  m_shape = body0Wrap->m_shape;
  v13 = body1Wrap->m_shape;
  p_m_objectScale = &body1Wrap->m_objectScale;
  *(_QWORD *)(v7 + 64) = &off_299BA50;
  *(_OWORD *)(v7 + 72) = *(_OWORD *)&up.x;
  *(_QWORD *)(v7 + 88) = m_pdSolver;
  *(_QWORD *)(v7 + 96) = m_simplexSolver;
  *(_QWORD *)(v7 + 104) = m_shape;
  *(_QWORD *)(v7 + 112) = v13;
  *(_DWORD *)(v7 + 120) = m_shape->m_shapeType;
  *(_DWORD *)(v7 + 124) = v13->m_shapeType;
  *(float *)(v7 + 128) = (*((float (__fastcall **)(const btCollisionShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
  *(float *)(v7 + 132) = (*((float (__fastcall **)(const btCollisionShape *))v13->_vptr$btCollisionShape + 13))(v13);
  LOBYTE(v15) = 1;
  if ( body0Wrap->m_objectScale.m_floats[0] == 0.0
    && body0Wrap->m_objectScale.m_floats[1] == 0.0
    && body0Wrap->m_objectScale.m_floats[2] == 0.0
    && p_m_objectScale->m_floats[0] == 0.0
    && body1Wrap->m_objectScale.m_floats[1] == 0.0 )
  {
    v16.m128_i32[0] = LODWORD(body1Wrap->m_objectScale.m_floats[2]);
    v15 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v16)) & 1;
  }
  *(_BYTE *)(v7 + 136) = v15;
  *(btVector3 *)(v7 + 140) = body0Wrap->m_objectScale;
  *(btVector3 *)(v7 + 156) = *p_m_objectScale;
  *(_BYTE *)(v7 + 172) = 0;
  *(_OWORD *)(v7 + 180) = 0;
  *(_DWORD *)(v7 + 196) = 0;
  return (btCollisionAlgorithm *)v7;
}


// Address: 0x1dc8a60 | Name: _ZN23btConvexConvexAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btConvexConvexAlgorithm::getAllContactManifolds(
        btConvexConvexAlgorithm *this,
        btManifoldArray *manifoldArray)
{
  btPersistentManifold *m_manifoldPtr; // rcx
  int m_size; // eax
  int v5; // ebp
  btPersistentManifold **v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  btPersistentManifold **m_data; // rdi

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr && this->m_ownManifold )
  {
    m_size = manifoldArray->m_size;
    if ( m_size != manifoldArray->m_capacity )
      goto LABEL_24;
    v5 = 1;
    if ( m_size )
      v5 = 2 * m_size;
    if ( m_size >= v5 )
      goto LABEL_24;
    if ( v5 )
    {
      ++gNumAlignedAllocs;
      v6 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v5, 16);
      m_size = manifoldArray->m_size;
      if ( m_size <= 0 )
        goto LABEL_19;
    }
    else
    {
      v6 = 0;
      if ( m_size <= 0 )
      {
LABEL_19:
        m_data = manifoldArray->m_data;
        if ( m_data )
        {
          if ( manifoldArray->m_ownsMemory )
          {
            ++gNumAlignedFree;
            sAlignedFreeFunc(m_data);
            m_size = manifoldArray->m_size;
          }
          manifoldArray->m_data = 0;
        }
        manifoldArray->m_ownsMemory = 1;
        manifoldArray->m_data = v6;
        manifoldArray->m_capacity = v5;
        m_manifoldPtr = this->m_manifoldPtr;
LABEL_24:
        manifoldArray->m_data[m_size] = m_manifoldPtr;
        manifoldArray->m_size = m_size + 1;
        return;
      }
    }
    v7 = m_size & 3;
    if ( (unsigned __int64)(m_size - 1LL) >= 3 )
    {
      v8 = 0;
      do
      {
        v6[v8] = manifoldArray->m_data[v8];
        v6[v8 + 1] = manifoldArray->m_data[v8 + 1];
        v6[v8 + 2] = manifoldArray->m_data[v8 + 2];
        v6[v8 + 3] = manifoldArray->m_data[v8 + 3];
        v8 += 4;
      }
      while ( m_size - v7 != v8 );
      if ( (m_size & 3) == 0 )
        goto LABEL_19;
    }
    else
    {
      v8 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_19;
    }
    v9 = -v7;
    do
    {
      v6[v8] = manifoldArray->m_data[v8];
      ++v8;
      ++v9;
    }
    while ( v9 );
    goto LABEL_19;
  }
}


