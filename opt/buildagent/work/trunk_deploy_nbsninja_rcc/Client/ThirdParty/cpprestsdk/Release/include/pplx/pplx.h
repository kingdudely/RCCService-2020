// Address: 0x2548a70 | Name: _ZN4pplx7details19_TaskCollectionImplD2Ev
void __fastcall pplx::details::_TaskCollectionImpl::~_TaskCollectionImpl(pplx::details::_TaskCollectionImpl_0 *this)
{
  volatile signed __int64 *cntrl; // rbx

  cntrl = (volatile signed __int64 *)this->_M_pScheduler.m_sharedScheduler.__cntrl_;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  std::condition_variable::~condition_variable(&this->_M_Completed._condition);
  std::mutex::~mutex(&this->_M_Completed._lock);
}


// Address: 0x2549470 | Name: _ZN4pplx7details15_TaskProcHandle15_RunChoreBridgeEPv
void __fastcall pplx::details::_TaskProcHandle::_RunChoreBridge(void *_Parameter)
{
  (*(void (__fastcall **)(void *))(*(_QWORD *)_Parameter + 16LL))(_Parameter);
  (*(void (__fastcall **)(void *))(*(_QWORD *)_Parameter + 8LL))(_Parameter);
}


