// Address: 0x1dc9030 | Name: _ZN16btEmptyAlgorithmD0Ev
// Alternative name is 'j__ZdlPv_1626'
// attributes: thunk
void __fastcall btEmptyAlgorithm::~btEmptyAlgorithm(btEmptyAlgorithm *this)
{
  operator delete(this);
}


// Address: 0x1dc9040 | Name: _ZN16btEmptyAlgorithm22getAllContactManifoldsER20btAlignedObjectArrayIP20btPersistentManifoldE
void __fastcall btEmptyAlgorithm::getAllContactManifolds(btEmptyAlgorithm *this, btManifoldArray *manifoldArray)
{
  ;
}


// Address: 0x1dcd450 | Name: _ZN16btEmptyAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1642'
// attributes: thunk
void __fastcall btEmptyAlgorithm::CreateFunc::~CreateFunc(btEmptyAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1dcd460 | Name: _ZN16btEmptyAlgorithm10CreateFunc24CreateCollisionAlgorithmER36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS5_
btCollisionAlgorithm *__fastcall btEmptyAlgorithm::CreateFunc::CreateCollisionAlgorithm(
        btEmptyAlgorithm::CreateFunc *this,
        btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  btCollisionAlgorithm *result; // rax

  result = (btCollisionAlgorithm *)(*((__int64 (__fastcall **)(btDispatcher *, __int64, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *))ci->m_dispatcher1->_vptr$btDispatcher
                                    + 15))(
                                     ci->m_dispatcher1,
                                     16,
                                     body0Wrap,
                                     body1Wrap);
  result->m_dispatcher = ci->m_dispatcher1;
  result->_vptr$btCollisionAlgorithm = (int (**)(void))&off_299ABF0;
  return result;
}


