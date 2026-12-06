// Address: 0x1dc8710 | Name: _ZN27btConvex2dConvex2dAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btConvex2dConvex2dAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btConvex2dConvex2dAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  btCollisionAlgorithm *result; // rax
  btPersistentManifold *m_manifold; // rdx
  __m128i v6; // xmm0

  result = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, __int64, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *))ci->m_dispatcher1->_vptr$btDispatcher
                                    + 15))(
                                     ci->m_dispatcher1,
                                     56,
                                     body0Wrap,
                                     body1Wrap);
  m_manifold = ci->m_manifold;
  v6 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&this->m_pdSolver), 78);
  result->m_dispatcher = ci->m_dispatcher1;
  result->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AA60;
  result[1] = (btCollisionAlgorithm)v6;
  LOBYTE(result[2]._vptr$btCollisionAlgorithm) = 0;
  result[2].m_dispatcher = (btDispatcher *)m_manifold;
  LOBYTE(result[3]._vptr$btCollisionAlgorithm) = 0;
  return result;
}


// Address: 0x1dc8770 | Name: _ZN27btConvex2dConvex2dAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btConvex2dConvex2dAlgorithm::getAllContactManifolds(
        btConvex2dConvex2dAlgorithm *this,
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


