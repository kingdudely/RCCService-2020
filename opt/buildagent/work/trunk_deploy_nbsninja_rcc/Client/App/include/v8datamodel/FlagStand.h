// Address: 0x1ca3900 | Name: _ZN3RBX9FlagStandD1Ev
void __fastcall RBX::FlagStand::~FlagStand(RBX::FlagStand *this)
{
  RBX::FlagStand::~FlagStand(this, &off_2982290);
}


// Address: 0x1ca3910 | Name: _ZN3RBX9FlagStandD0Ev
void __fastcall RBX::FlagStand::~FlagStand(RBX::FlagStand *this)
{
  RBX::FlagStand::~FlagStand(this, &off_2982290);
  operator delete(this);
}


// Address: 0x1ca3930 | Name: _ZThn200_N3RBX9FlagStandD1Ev
void __fastcall `non-virtual thunk to'RBX::FlagStand::~FlagStand(RBX::FlagStand *this)
{
  RBX::FlagStand::~FlagStand((RBX::FlagStand *)((char *)this - 200), &off_2982290);
}


// Address: 0x1ca3950 | Name: _ZThn200_N3RBX9FlagStandD0Ev
void __fastcall `non-virtual thunk to'RBX::FlagStand::~FlagStand(RBX::FlagStand *this)
{
  RBX::FlagStand::~FlagStand((RBX::FlagStand *)((char *)this - 200), &off_2982290);
  operator delete((char *)this - 200);
}


// Address: 0x1ca39b0 | Name: _ZN3RBX16FlagStandService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::FlagStandService::onServiceProvider(
        RBX::FlagStandService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped(&this->RBX::IStepped, oldProvider, newProvider);
}


// Address: 0x1ca3c20 | Name: _ZN3RBX9FlagStandD2Ev
void __fastcall RBX::FlagStand::~FlagStand(RBX::FlagStand *this, void **vtt)
{
  _QWORD *v3; // rax
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v5; // r15
  rbx::signals::slot_base *p; // rdi

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[25];
  *(_QWORD *)this->gap80 = &off_29821A0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_29821E0;
  *(_QWORD *)&this->displayOrder = vtt[26];
  rbx::signals::signal_base::~signal_base(&this->flagCapturedSignal);
  pi = this->clonedReplacementFlag.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = this->watchingFlag.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  rbx::signals::connection::disconnect(&this->standTouched.con);
  p = this->standTouched.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::BasicPartInstance::~BasicPartInstance(this, vtt + 2);
}


