// Address: 0x1283830 | Name: _ZN3RBX17HeartbeatInstanceC2Ev
void __fastcall RBX::HeartbeatInstance::HeartbeatInstance(RBX::HeartbeatInstance *this)
{
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A5558;
  this->heartbeatConnection.con.weak_slot.p_ = 0;
}


// Address: 0x1283850 | Name: _ZN3RBX17HeartbeatInstanceD2Ev
void __fastcall RBX::HeartbeatInstance::~HeartbeatInstance(RBX::HeartbeatInstance *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A5558;
  rbx::signals::connection::disconnect(&this->heartbeatConnection.con);
  p = this->heartbeatConnection.con.weak_slot.p_;
  if ( p )
  {
    if ( !_InterlockedSub(&p->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x12838b0 | Name: _ZN3RBX17HeartbeatInstanceD0Ev
void __fastcall __noreturn RBX::HeartbeatInstance::~HeartbeatInstance(RBX::HeartbeatInstance *this)
{
  BUG();
}


// Address: 0x12838c0 | Name: _ZN3RBX17HeartbeatInstance34onServiceProviderHeartbeatInstanceEPNS_15ServiceProviderES2_
void __fastcall RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(
        RBX::HeartbeatInstance *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::scoped_connection *p_heartbeatConnection; // r14
  rbx::signals::signal_base *v5; // rbp
  unsigned int v6; // r15d
  void *v7; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  p_heartbeatConnection = &this->heartbeatConnection;
  rbx::signals::connection::disconnect(&this->heartbeatConnection.con);
  if ( newProvider )
  {
    v5 = (rbx::signals::signal_base *)RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v7 = operator new(0x30u);
    v5 += 40;
    *(_QWORD *)v7 = 0x100000000LL;
    *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::Heartbeat const&>::do_call;
    *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::Heartbeat const&>::do_dtor;
    *((_QWORD *)v7 + 3) = 0;
    *((_QWORD *)v7 + 4) = v5;
    *((_QWORD *)v7 + 5) = this;
    rbx::signals::signal_base::insert(v5, (rbx::signals::slot_base *)v7);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v7;
    _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
    RBX::Memory::setCurrentCategory(v6);
    if ( rbx::signals::connection::operator!=(&p_heartbeatConnection->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_heartbeatConnection->con);
      rbx::signals::connection::operator=(&p_heartbeatConnection->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1283a20 | Name: _GLOBAL__sub_I_HeartbeatInstance.cpp
void __cdecl GLOBAL__sub_I_HeartbeatInstance_cpp()
{
  qword_2A13230 = (__int64)boost::system::generic_category();
  qword_2A13238 = (__int64)boost::system::generic_category();
  qword_2A13240 = (__int64)boost::system::system_category();
}


