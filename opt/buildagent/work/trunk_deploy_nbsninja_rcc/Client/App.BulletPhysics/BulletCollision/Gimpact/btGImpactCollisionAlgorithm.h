// Address: 0x1dc2ac0 | Name: _ZN27btGImpactCollisionAlgorithm25getCachingConvexAlgorithmEPK24btCollisionObjectWrapperS2_
btCollisionAlgorithm *__fastcall btGImpactCollisionAlgorithm::getCachingConvexAlgorithm(
        btGImpactCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  int m_index; // edx
  int v7; // eax
  int v8; // esi
  int v9; // ecx
  int v10; // r13d
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rdi
  __int64 v17; // rsi
  int v18; // ebx
  __int64 v19; // rbp
  btCollisionAlgorithm *v20; // r14
  __int64 v21; // rcx
  const btCollisionObject *m_collisionObject; // rsi
  const btCollisionObject *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdi
  int v31; // ebp
  __int64 v32; // rbx

  m_index = body0Wrap->m_index;
  v7 = m_index + 1;
  v8 = body1Wrap->m_index;
  v9 = v8 + 1;
  if ( m_index >= v8 )
    v10 = v9 + v7 + v7 * v7;
  else
    v10 = v7 + v9 * v9;
  v11 = *((_QWORD *)this + 3);
  v12 = *((_QWORD *)this + 4);
  if ( v11 == v12 )
    goto LABEL_13;
  v13 = *((_DWORD *)this + 14);
  if ( v10 == v13 )
    goto LABEL_13;
  v14 = ((v12 - v11) >> 4) - 1;
  v15 = v14 & v10;
  v16 = 0;
  while ( 1 )
  {
    v17 = 16 * v15;
    v18 = *(_DWORD *)(v11 + 16 * v15);
    if ( v18 == v10 )
      break;
    if ( v18 != v13 )
    {
      v19 = v16 + v15 + 1;
      ++v16;
      v15 = v14 & v19;
      if ( v16 <= v14 )
        continue;
    }
    goto LABEL_13;
  }
  if ( v17 + v11 )
    return *(btCollisionAlgorithm **)(v11 + v17 + 8);
LABEL_13:
  v21 = *((_QWORD *)this + 9);
  if ( !v21 )
  {
    m_collisionObject = body0Wrap->m_collisionObject;
    v23 = body1Wrap->m_collisionObject;
    if ( rbxScaleIndependentBtCollisionShape )
      v24 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *, btVector3 *, btVector3 *))(**((_QWORD **)this + 1) + 32LL))(
              *((_QWORD *)this + 1),
              m_collisionObject,
              v23,
              &body0Wrap->m_objectScale,
              &body1Wrap->m_objectScale);
    else
      v24 = (*(__int64 (__fastcall **)(_QWORD, const btCollisionObject *, const btCollisionObject *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              m_collisionObject,
              v23);
    v21 = v24;
    *((_QWORD *)this + 9) = v24;
  }
  *(_QWORD *)(*((_QWORD *)this + 10) + 8LL) = v21;
  v20 = (btCollisionAlgorithm *)(*(__int64 (__fastcall **)(_QWORD, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *))(**((_QWORD **)this + 1) + 16LL))(
                                  *((_QWORD *)this + 1),
                                  body0Wrap,
                                  body1Wrap);
  v25 = *((_QWORD *)this + 3);
  v26 = (*((_QWORD *)this + 4) - v25) >> 4;
  if ( *((_QWORD *)this + 6) >= (unsigned __int64)(3 * v26) >> 2 )
  {
    RBX::detail::DenseHashTable<int,std::pair<int,btCollisionAlgorithm *>,RBX::detail::ItemInterfaceMap<int,btCollisionAlgorithm *>,boost::hash<int>,std::equal_to<int>>::rehash((btGImpactCollisionAlgorithm *)((char *)this + 24));
    v25 = *((_QWORD *)this + 3);
    v26 = (*((_QWORD *)this + 4) - v25) >> 4;
  }
  v27 = v26 - 1;
  v28 = v27 & v10;
  v29 = *((_DWORD *)this + 14);
  v30 = 16 * v28;
  v31 = *(_DWORD *)(v25 + 16 * v28);
  if ( v31 == v29 )
  {
LABEL_24:
    *(_DWORD *)(v25 + v30) = v10;
    ++*((_QWORD *)this + 6);
  }
  else
  {
    v32 = 1;
    while ( v31 != v10 )
    {
      v28 = v27 & (v32 + v28);
      v30 = 16 * v28;
      v31 = *(_DWORD *)(v25 + 16 * v28);
      ++v32;
      if ( v31 == v29 )
        goto LABEL_24;
    }
  }
  *(_QWORD *)(v25 + 16 * v28 + 8) = v20;
  return v20;
}


// Address: 0x1dcb510 | Name: _ZN27btGImpactCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btGImpactCollisionAlgorithm::getAllContactManifolds(
        btGImpactCollisionAlgorithm *this,
        btManifoldArray *manifoldArray)
{
  btPersistentManifold *v2; // rcx
  int m_size; // eax
  int v4; // ebp
  btPersistentManifold **v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  btPersistentManifold **m_data; // rdi

  v2 = (btPersistentManifold *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    m_size = manifoldArray->m_size;
    if ( m_size != manifoldArray->m_capacity )
      goto LABEL_23;
    v4 = 1;
    if ( m_size )
      v4 = 2 * m_size;
    if ( m_size >= v4 )
      goto LABEL_23;
    if ( v4 )
    {
      ++gNumAlignedAllocs;
      v6 = (btPersistentManifold **)sAlignedAllocFunc(8LL * v4, 16);
      m_size = manifoldArray->m_size;
      if ( m_size <= 0 )
        goto LABEL_18;
    }
    else
    {
      v6 = 0;
      if ( m_size <= 0 )
      {
LABEL_18:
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
        manifoldArray->m_capacity = v4;
        v2 = (btPersistentManifold *)*((_QWORD *)this + 9);
LABEL_23:
        manifoldArray->m_data[m_size] = v2;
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
        goto LABEL_18;
    }
    else
    {
      v8 = 0;
      if ( (m_size & 3) == 0 )
        goto LABEL_18;
    }
    v9 = -v7;
    do
    {
      v6[v8] = manifoldArray->m_data[v8];
      ++v8;
      ++v9;
    }
    while ( v9 );
    goto LABEL_18;
  }
}


// Address: 0x1dd02c0 | Name: _ZN27btGImpactCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1652'
// attributes: thunk
void __fastcall btGImpactCollisionAlgorithm::CreateFunc::~CreateFunc(btGImpactCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dd02d0 | Name: _ZN27btGImpactCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btGImpactCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btGImpactCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  btCollisionAlgorithm *result; // rax

  result = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, __int64, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *))ci->m_dispatcher1->_vptr$btDispatcher
                                    + 15))(
                                     ci->m_dispatcher1,
                                     112,
                                     body0Wrap,
                                     body1Wrap);
  result->m_dispatcher = ci->m_dispatcher1;
  result->_vptr$btCollisionAlgorithm = (int (**)(void))off_299B9C0;
  result[2] = 0;
  result[1] = 0;
  result[3]._vptr$btCollisionAlgorithm = 0;
  LODWORD(result[3].m_dispatcher) = -1;
  result[4] = 0;
  return result;
}


