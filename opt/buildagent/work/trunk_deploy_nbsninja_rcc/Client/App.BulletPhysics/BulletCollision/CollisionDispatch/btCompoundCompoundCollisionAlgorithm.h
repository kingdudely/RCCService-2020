// Address: 0x1dcd310 | Name: _ZN36btCompoundCompoundCollisionAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1640'
// attributes: thunk
void __fastcall btCompoundCompoundCollisionAlgorithm::CreateFunc::~CreateFunc(
        btCompoundCompoundCollisionAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd320 | Name: _ZN36btCompoundCompoundCollisionAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btCompoundCompoundCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btCompoundCompoundCollisionAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  btCompoundCompoundCollisionAlgorithm *v6; // rbx

  v6 = (btCompoundCompoundCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, __int64))ci->m_dispatcher1->_vptr$btDispatcher
                                                + 15))(
                                                 ci->m_dispatcher1,
                                                 80);
  btCompoundCompoundCollisionAlgorithm::btCompoundCompoundCollisionAlgorithm(v6, ci, body0Wrap, body1Wrap, 0);
  return v6;
}


