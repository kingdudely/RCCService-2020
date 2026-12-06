// Address: 0x1541410 | Name: _ZN3RBX17copy_on_write_ptrINSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEEE5writeEv
boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>::write(
        RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *this)
{
  __int64 v1; // rsi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // rsi
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > v9; // [rsp+0h] [rbp-28h]

  if ( this->object.px )
  {
    pi = this->object.pn.pi_;
    if ( pi )
    {
      if ( pi->use_count_ >= 2 )
      {
        px = this->object.px;
        v4 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>,std::vector<boost::shared_ptr<RBX::Instance>>&>((std::vector<boost::shared_ptr<RBX::Instance>> *)this->object.px);
        v5 = this->object.pn.pi_;
        *this = v9;
        if ( v5 )
        {
          if ( !_InterlockedSub(&v5->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *, boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base
             + 2))(
              v5,
              px,
              v4.pn.pi_);
            if ( !_InterlockedSub(&v5->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
          }
        }
      }
    }
  }
  else
  {
    v6 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
    v7 = this->object.pn.pi_;
    *this = v9;
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base
         + 2))(
          v7,
          v1,
          v6.pn.pi_);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
  }
  return &this->object;
}


