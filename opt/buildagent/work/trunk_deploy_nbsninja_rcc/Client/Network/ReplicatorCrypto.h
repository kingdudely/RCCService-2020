// Address: 0xfabb00 | Name: _ZN3RBX8Security22ReplicatorCryptoSystemD2Ev
void __fastcall RBX::Security::ReplicatorCryptoSystem::~ReplicatorCryptoSystem(
        RBX::Security::ReplicatorCryptoSystem *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  pi = this->weak_this_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


