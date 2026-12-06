// Address: 0x1436b70 | Name: _ZN3RBX13PartAdornmentD2Ev
void __fastcall RBX::PartAdornment::~PartAdornment(RBX::PartAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1436bd0 | Name: _ZN3RBX13PartAdornmentD0Ev
void __fastcall RBX::PartAdornment::~PartAdornment(RBX::PartAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1439f20 | Name: _ZNK3RBX13PartAdornment19getAdorneeDangerousEv
RBX::PartInstance *__fastcall RBX::PartAdornment::getAdorneeDangerous(const RBX::PartAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PartInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->adornee.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->adornee.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x1439fd0 | Name: _ZNK3RBX11PVAdornment19getAdorneeDangerousEv
RBX::PVInstance *__fastcall RBX::PVAdornment::getAdorneeDangerous(const RBX::PVAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PVInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->adornee.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->adornee.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x143a160 | Name: _ZN3RBX11PVAdornmentD2Ev
void __fastcall RBX::PVAdornment::~PVAdornment(RBX::PVAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B6A08;
  this->_vptr$Selectable = (int (**)(void))&off_28B6B80;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x143a1c0 | Name: _ZN3RBX11PVAdornmentD0Ev
void __fastcall RBX::PVAdornment::~PVAdornment(RBX::PVAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B6A08;
  this->_vptr$Selectable = (int (**)(void))&off_28B6B80;
  pi = this->adornee.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


