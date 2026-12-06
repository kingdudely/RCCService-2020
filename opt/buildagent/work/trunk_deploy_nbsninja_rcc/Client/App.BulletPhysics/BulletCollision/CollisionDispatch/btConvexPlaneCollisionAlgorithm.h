// Address: 0x1dc8bc0 | Name: _ZN31btConvexPlaneCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btConvexPlaneCollisionAlgorithm::getAllContactManifolds(
        btConvexPlaneCollisionAlgorithm *this,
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


// Address: 0x1dcd630 | Name: _ZN31btConvexPlaneCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1646'
// attributes: thunk
void __fastcall btConvexPlaneCollisionAlgorithm::CreateFunc::~CreateFunc(
        btConvexPlaneCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd640 | Name: _ZN31btConvexPlaneCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btConvexPlaneCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btConvexPlaneCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v6; // r13
  bool v7; // zf
  int m_numPerturbationIterations; // ecx
  int m_minimumPointsPerturbationThreshold; // eax
  btDispatcher *m_dispatcher1; // rdi
  __int64 v11; // rdi
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v13; // rdx

  v6 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         48);
  v7 = !this->m_swapped;
  m_numPerturbationIterations = this->m_numPerturbationIterations;
  m_minimumPointsPerturbationThreshold = this->m_minimumPointsPerturbationThreshold;
  m_dispatcher1 = ci->m_dispatcher1;
  *(_QWORD *)(v6 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v6 = off_299AB70;
  *(_BYTE *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 24) = 0;
  if ( v7 )
  {
    *(_BYTE *)(v6 + 32) = 0;
    *(_DWORD *)(v6 + 36) = m_numPerturbationIterations;
    *(_DWORD *)(v6 + 40) = m_minimumPointsPerturbationThreshold;
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           body0Wrap->m_collisionObject,
           body1Wrap->m_collisionObject) )
    {
      v11 = *(_QWORD *)(v6 + 8);
      m_collisionObject = body0Wrap->m_collisionObject;
      v13 = body1Wrap->m_collisionObject;
      goto LABEL_6;
    }
  }
  else
  {
    *(_BYTE *)(v6 + 32) = 1;
    *(_DWORD *)(v6 + 36) = m_numPerturbationIterations;
    *(_DWORD *)(v6 + 40) = m_minimumPointsPerturbationThreshold;
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           body1Wrap->m_collisionObject,
           body0Wrap->m_collisionObject) )
    {
      v11 = *(_QWORD *)(v6 + 8);
      m_collisionObject = body1Wrap->m_collisionObject;
      v13 = body0Wrap->m_collisionObject;
LABEL_6:
      *(_QWORD *)(v6 + 24) = (*(__int64 (__fastcall **)(__int64, const btCollisionObject *, const btCollisionObject *))(*(_QWORD *)v11 + 24LL))(
                               v11,
                               m_collisionObject,
                               v13);
      *(_BYTE *)(v6 + 16) = 1;
    }
  }
  return (btCollisionAlgorithm *)v6;
}


