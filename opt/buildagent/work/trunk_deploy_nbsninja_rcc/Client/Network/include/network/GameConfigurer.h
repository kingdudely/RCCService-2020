// Address: 0xdd1e30 | Name: _ZN3RBX20CorescriptConfigurerD2Ev
void __fastcall RBX::CorescriptConfigurer::~CorescriptConfigurer(RBX::CorescriptConfigurer *this)
{
  volatile signed __int32 *v1; // r14
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_28792D8;
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    operator delete(*((void **)this + 9));
  *(_QWORD *)this = off_2879358;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0xdd2310 | Name: _ZN3RBX20CorescriptConfigurerD0Ev
void __fastcall RBX::CorescriptConfigurer::~CorescriptConfigurer(RBX::CorescriptConfigurer *this)
{
  RBX::CorescriptConfigurer::~CorescriptConfigurer(this);
  operator delete(this);
}


// Address: 0xdd2330 | Name: _ZN3RBX14GameConfigurerD2Ev
void __fastcall RBX::GameConfigurer::~GameConfigurer(RBX::GameConfigurer *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rdi

  this->_vptr$GameConfigurer = (int (**)(void))off_2879358;
  pi = this->parameters.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->weak_this_.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0xdd23a0 | Name: _ZN3RBX14GameConfigurerD0Ev
void __fastcall RBX::GameConfigurer::~GameConfigurer(RBX::GameConfigurer *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$GameConfigurer = (int (**)(void))off_2879358;
  pi = this->parameters.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v3 = this->weak_this_.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  operator delete(this);
}


