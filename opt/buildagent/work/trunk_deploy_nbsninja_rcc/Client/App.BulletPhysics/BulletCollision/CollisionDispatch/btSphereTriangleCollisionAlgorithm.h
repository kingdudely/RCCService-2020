// Address: 0x1dc8e80 | Name: _ZN34btSphereTriangleCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btSphereTriangleCollisionAlgorithm::getAllContactManifolds(
        btSphereTriangleCollisionAlgorithm *this,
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


// Address: 0x1dcd510 | Name: _ZN34btSphereTriangleCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1644'
// attributes: thunk
void __fastcall btSphereTriangleCollisionAlgorithm::CreateFunc::~CreateFunc(
        btSphereTriangleCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd520 | Name: _ZN34btSphereTriangleCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btSphereTriangleCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btSphereTriangleCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v7; // rbx
  btDispatcher *m_dispatcher1; // rdi
  btPersistentManifold *m_manifold; // rax
  bool m_swapped; // cl

  v7 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         40);
  m_dispatcher1 = ci->m_dispatcher1;
  m_manifold = ci->m_manifold;
  m_swapped = this->m_swapped;
  *(_QWORD *)(v7 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v7 = off_299AD20;
  *(_BYTE *)(v7 + 16) = 0;
  *(_QWORD *)(v7 + 24) = m_manifold;
  *(_BYTE *)(v7 + 32) = m_swapped;
  if ( !m_manifold )
  {
    *(_QWORD *)(v7 + 24) = (*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
                            + 3))(
                             m_dispatcher1,
                             body0Wrap->m_collisionObject,
                             body1Wrap->m_collisionObject);
    *(_BYTE *)(v7 + 16) = 1;
  }
  return (btCollisionAlgorithm *)v7;
}


