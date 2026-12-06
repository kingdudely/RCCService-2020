// Address: 0x1c99fc0 | Name: _ZN3RBX13PolicyServiceD2Ev
void __fastcall RBX::PolicyService::~PolicyService(RBX::PolicyService *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *v6; // rbx

  this->_vptr$EventSource = (int (**)(void))off_29800B0;
  pi = this->callbackQueueHandler.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  vtable = this->getPolicyInfoForPlayerAsyncDelegate.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&this->getPolicyInfoForPlayerAsyncDelegate.functor, &this->getPolicyInfoForPlayerAsyncDelegate.functor, 2);
    }
    this->getPolicyInfoForPlayerAsyncDelegate.vtable = 0;
  }
  rbx::signals::connection::disconnect(&this->playerRemovingSignalConnection.con);
  p = this->playerRemovingSignalConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  v6 = this->defaultPolicyInfo.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1c9a0c0 | Name: _ZN3RBX13PolicyServiceD0Ev
void __fastcall RBX::PolicyService::~PolicyService(RBX::PolicyService *this)
{
  RBX::PolicyService::~PolicyService(this);
  operator delete(this);
}


