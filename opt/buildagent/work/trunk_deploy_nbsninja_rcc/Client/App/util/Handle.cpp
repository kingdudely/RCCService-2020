// Address: 0x12836e0 | Name: _ZN3RBX14InstanceHandleC2EPNS_10Reflection13DescribedBaseE
void __fastcall RBX::InstanceHandle::InstanceHandle(RBX::InstanceHandle *this, RBX::Reflection::DescribedBase *target)
{
  RBX::shared_from<RBX::Reflection::DescribedBase>(target);
}


// Address: 0x1283710 | Name: _ZN3RBX14InstanceHandle6linkToEN5boost10shared_ptrINS_10Reflection13DescribedBaseEEE
void __fastcall RBX::InstanceHandle::linkTo(
        RBX::InstanceHandle *this,
        boost::shared_ptr<RBX::Reflection::DescribedBase> target)
{
  int (**v2)(void); // rcx
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx

  v2 = target.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)target.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  this->target.px = (boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *)v2;
  pi = this->target.pn.pi_;
  this->target.pn.pi_ = px;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      target.px,
      target.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1283800 | Name: _GLOBAL__sub_I_Handle.cpp
void __cdecl GLOBAL__sub_I_Handle_cpp()
{
  qword_2A13218 = (__int64)boost::system::generic_category();
  qword_2A13220 = (__int64)boost::system::generic_category();
  qword_2A13228 = (__int64)boost::system::system_category();
}


