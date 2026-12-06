// Address: 0x1350340 | Name: _ZN3RBX8IStepped25onServiceProviderISteppedEPNS_15ServiceProviderES2_
void __fastcall RBX::IStepped::onServiceProviderIStepped(
        RBX::IStepped *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::scoped_connection *p_steppedConnection; // r14
  RBX::RunService *v5; // r15
  unsigned int v6; // r12d
  void *v7; // rbp
  rbx::signals::signal_base *p_steppedSignal; // r15
  unsigned int v9; // r12d
  void *v10; // rbp
  rbx::signals::signal_base *p_animationSignal; // r15
  unsigned int v12; // r12d
  void *v13; // rbp
  rbx::signals::signal_base *p_renderSteppedSignal; // r15
  unsigned int v15; // r12d
  void *v16; // rbp
  rbx::signals::signal_base *p_controllerSteppedSignal; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  p_steppedConnection = &this->steppedConnection;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  if ( newProvider )
  {
    v5 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
    if ( byte_2CE5418 )
      FLog::FastLog(byte_2CE5418, "Subscribed to IStepped", this);
    switch ( this->stepType )
    {
      case RBX::IStepped::StepType::StepType_Default:
        v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v7 = operator new(0x30u);
        p_steppedSignal = &v5->steppedSignal;
        *(_QWORD *)v7 = 0x100000000LL;
        *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::Stepped const&>::do_call;
        *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::Stepped const&>::do_dtor;
        *((_QWORD *)v7 + 3) = 0;
        *((_QWORD *)v7 + 4) = p_steppedSignal;
        *((_QWORD *)v7 + 5) = this;
        rbx::signals::signal_base::insert(p_steppedSignal, (rbx::signals::slot_base *)v7);
        other.weak_slot.p_ = (rbx::signals::slot_base *)v7;
        _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
        RBX::Memory::setCurrentCategory(v6);
        if ( !rbx::signals::connection::operator!=(&p_steppedConnection->con, &other) )
          goto LABEL_13;
        goto LABEL_12;
      case RBX::IStepped::StepType::StepType_Controllers:
        v15 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v16 = operator new(0x30u);
        p_controllerSteppedSignal = &v5->controllerSteppedSignal;
        *(_QWORD *)v16 = 0x100000000LL;
        *((_QWORD *)v16 + 1) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,RBX::Stepped const&>::do_call;
        *((_QWORD *)v16 + 2) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1,RBX::Stepped const&>::do_dtor;
        *((_QWORD *)v16 + 3) = 0;
        *((_QWORD *)v16 + 4) = p_controllerSteppedSignal;
        *((_QWORD *)v16 + 5) = this;
        rbx::signals::signal_base::insert(p_controllerSteppedSignal, (rbx::signals::slot_base *)v16);
        other.weak_slot.p_ = (rbx::signals::slot_base *)v16;
        _InterlockedAdd((volatile signed __int32 *)v16 + 1, 1u);
        RBX::Memory::setCurrentCategory(v15);
        if ( rbx::signals::connection::operator!=(&p_steppedConnection->con, &other) )
          goto LABEL_12;
        goto LABEL_13;
      case RBX::IStepped::StepType::StepType_Animation:
        v9 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v10 = operator new(0x30u);
        p_animationSignal = &v5->animationSignal;
        *(_QWORD *)v10 = 0x100000000LL;
        *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_2,RBX::Stepped const&>::do_call;
        *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_2,RBX::Stepped const&>::do_dtor;
        *((_QWORD *)v10 + 3) = 0;
        *((_QWORD *)v10 + 4) = p_animationSignal;
        *((_QWORD *)v10 + 5) = this;
        rbx::signals::signal_base::insert(p_animationSignal, (rbx::signals::slot_base *)v10);
        other.weak_slot.p_ = (rbx::signals::slot_base *)v10;
        _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
        RBX::Memory::setCurrentCategory(v9);
        if ( rbx::signals::connection::operator!=(&p_steppedConnection->con, &other) )
          goto LABEL_12;
        goto LABEL_13;
      case RBX::IStepped::StepType::StepType_Render:
        v12 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
        v13 = operator new(0x30u);
        p_renderSteppedSignal = &v5->renderSteppedSignal;
        *(_QWORD *)v13 = 0x100000000LL;
        *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,RBX::Stepped const&>::do_call;
        *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::IStepped::onServiceProviderIStepped(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,RBX::Stepped const&>::do_dtor;
        *((_QWORD *)v13 + 3) = 0;
        *((_QWORD *)v13 + 4) = p_renderSteppedSignal;
        *((_QWORD *)v13 + 5) = this;
        rbx::signals::signal_base::insert(p_renderSteppedSignal, (rbx::signals::slot_base *)v13);
        other.weak_slot.p_ = (rbx::signals::slot_base *)v13;
        _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
        RBX::Memory::setCurrentCategory(v12);
        if ( rbx::signals::connection::operator!=(&p_steppedConnection->con, &other) )
        {
LABEL_12:
          rbx::signals::connection::disconnect(&p_steppedConnection->con);
          rbx::signals::connection::operator=(&p_steppedConnection->con, &other);
        }
LABEL_13:
        p = other.weak_slot.p_;
        if ( other.weak_slot.p_ )
        {
          if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
            operator delete(p);
        }
        break;
      default:
        return;
    }
  }
}


// Address: 0x1350780 | Name: _GLOBAL__sub_I_SteppedInstance.cpp
void __cdecl GLOBAL__sub_I_SteppedInstance_cpp()
{
  qword_2A1B6F0 = (__int64)boost::system::generic_category();
  qword_2A1B6F8 = (__int64)boost::system::generic_category();
  qword_2A1B700 = (__int64)boost::system::system_category();
}


