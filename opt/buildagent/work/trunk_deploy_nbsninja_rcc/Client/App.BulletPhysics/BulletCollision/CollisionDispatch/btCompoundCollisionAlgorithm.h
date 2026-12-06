// Address: 0x1dc8650 | Name: _ZN28btCompoundCollisionAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btCompoundCollisionAlgorithm::getAllContactManifolds(
        btCompoundCollisionAlgorithm *this,
        btManifoldArray *manifoldArray)
{
  int m_size; // eax
  __int64 i; // rbx
  btCollisionAlgorithm *v5; // rdi

  m_size = this->m_childCollisionAlgorithms.m_size;
  if ( m_size > 0 )
  {
    for ( i = 0; i < m_size; ++i )
    {
      v5 = this->m_childCollisionAlgorithms.m_data[i];
      if ( v5 )
      {
        (*((void (__fastcall **)(btCollisionAlgorithm *, btManifoldArray *))v5->_vptr$btCollisionAlgorithm + 5))(
          v5,
          manifoldArray);
        m_size = this->m_childCollisionAlgorithms.m_size;
      }
    }
  }
}


// Address: 0x1dcd230 | Name: _ZN28btCompoundCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1639'
// attributes: thunk
void __fastcall btCompoundCollisionAlgorithm::CreateFunc::~CreateFunc(btCompoundCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd240 | Name: _ZN28btCompoundCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btCompoundCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btCompoundCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v6; // rbx

  v6 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         72);
  *(_QWORD *)(v6 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v6 = off_299A9B8;
  *(_BYTE *)(v6 + 40) = 1;
  *(_QWORD *)(v6 + 32) = 0;
  *(_QWORD *)(v6 + 20) = 0;
  *(_BYTE *)(v6 + 48) = 0;
  *(_QWORD *)(v6 + 56) = ci->m_manifold;
  *(_BYTE *)(v6 + 64) = 0;
  *(_DWORD *)(v6 + 68) = body0Wrap->m_shape[4]._vptr$btCollisionShape;
  btCompoundCollisionAlgorithm::preallocateChildAlgorithms((btCompoundCollisionAlgorithm *)v6, body0Wrap, body1Wrap);
  return (btCollisionAlgorithm *)v6;
}


// Address: 0x1dcd370 | Name: _ZN28btCompoundCollisionAlgorithm17SwappedCreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1641'
// attributes: thunk
void __fastcall btCompoundCollisionAlgorithm::SwappedCreateFunc::~SwappedCreateFunc(
        btCompoundCollisionAlgorithm::SwappedCreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd380 | Name: _ZN28btCompoundCollisionAlgorithm17SwappedCreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btCompoundCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(
        btCompoundCollisionAlgorithm::SwappedCreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  __int64 v6; // rbx

  v6 = (*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher + 15))(
         ci->m_dispatcher1,
         72);
  *(_QWORD *)(v6 + 8) = ci->m_dispatcher1;
  *(_QWORD *)v6 = off_299A9B8;
  *(_BYTE *)(v6 + 40) = 1;
  *(_QWORD *)(v6 + 32) = 0;
  *(_QWORD *)(v6 + 20) = 0;
  *(_BYTE *)(v6 + 48) = 1;
  *(_QWORD *)(v6 + 56) = ci->m_manifold;
  *(_BYTE *)(v6 + 64) = 0;
  *(_DWORD *)(v6 + 68) = body1Wrap->m_shape[4]._vptr$btCollisionShape;
  btCompoundCollisionAlgorithm::preallocateChildAlgorithms((btCompoundCollisionAlgorithm *)v6, body0Wrap, body1Wrap);
  return (btCollisionAlgorithm *)v6;
}


