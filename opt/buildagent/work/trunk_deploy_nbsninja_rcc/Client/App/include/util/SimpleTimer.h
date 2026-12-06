// Address: 0x1200010 | Name: _ZN3RBX11SimpleTimerD2Ev
void __fastcall RBX::SimpleTimer::~SimpleTimer(RBX::SimpleTimer *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->timerData.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


