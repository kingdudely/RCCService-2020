// Address: 0xedb770 | Name: _ZN3RBX7Network15ConnectionStatsD2Ev
void __fastcall RBX::Network::ConnectionStats::~ConnectionStats(RBX::Network::ConnectionStats *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx

  pi = this->kiloBytesReceivedPerSecond.buffer.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->kiloBytesSentPerSecond.buffer.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->averageCongestionControlExceeded.buffer.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->averageBandwidthExceeded.buffer.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->bufferHealth.buffer.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


