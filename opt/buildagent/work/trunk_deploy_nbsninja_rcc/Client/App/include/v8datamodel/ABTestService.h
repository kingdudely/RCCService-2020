// Address: 0x1c8ac60 | Name: _ZN3RBX13ABTestServiceD2Ev
void __fastcall RBX::ABTestService::~ABTestService(RBX::ABTestService *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297F110;
  pi = this->currentHttpRequest.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  while ( pthread_mutex_destroy(&this->currentRequestMutex.m) == 4 )
    ;
  RBX::Instance::~Instance(this);
}


// Address: 0x1c8acd0 | Name: _ZN3RBX13ABTestServiceD0Ev
void __fastcall RBX::ABTestService::~ABTestService(RBX::ABTestService *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_297F110;
  pi = this->currentHttpRequest.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  while ( pthread_mutex_destroy(&this->currentRequestMutex.m) == 4 )
    ;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


