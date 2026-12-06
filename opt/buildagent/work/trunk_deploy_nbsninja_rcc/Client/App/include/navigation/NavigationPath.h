// Address: 0x1ec1ee0 | Name: _ZN3RBX14NavigationPathD2Ev
void __fastcall RBX::NavigationPath::~NavigationPath(RBX::NavigationPath *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v3; // rdi
  boost::detail::sp_counted_base *v4; // rdi
  boost::detail::sp_counted_base *v5; // rdi

  rbx::signals::signal_base::~signal_base(&this->blockedSignal);
  pi = this->pathData.value_.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v3 = this->dataModel.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  v4 = this->service.pn.pi_;
  if ( v4 && !_InterlockedSub(&v4->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  v5 = this->weak_this_.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  }
}


