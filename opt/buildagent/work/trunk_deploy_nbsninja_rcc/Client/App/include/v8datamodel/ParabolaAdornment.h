// Address: 0x1cbda40 | Name: _ZNK3RBX17ParabolaAdornment12getThicknessEv
float __fastcall RBX::ParabolaAdornment::getThickness(const RBX::ParabolaAdornment *this)
{
  return this->thickness;
}


// Address: 0x1cbdba0 | Name: _ZNK3RBX17ParabolaAdornment8getRangeEv
float __fastcall RBX::ParabolaAdornment::getRange(const RBX::ParabolaAdornment *this)
{
  return this->range;
}


// Address: 0x1cbdbb0 | Name: _ZNK3RBX17ParabolaAdornment4getAEv
float __fastcall RBX::ParabolaAdornment::getA(const RBX::ParabolaAdornment *this)
{
  return this->a;
}


// Address: 0x1cbdbc0 | Name: _ZNK3RBX17ParabolaAdornment4getBEv
float __fastcall RBX::ParabolaAdornment::getB(const RBX::ParabolaAdornment *this)
{
  return this->b;
}


// Address: 0x1cbdbd0 | Name: _ZNK3RBX17ParabolaAdornment4getCEv
float __fastcall RBX::ParabolaAdornment::getC(const RBX::ParabolaAdornment *this)
{
  return this->c;
}


// Address: 0x1cbdd80 | Name: _ZN3RBX17ParabolaAdornmentD0Ev
void __fastcall RBX::ParabolaAdornment::~ParabolaAdornment(RBX::ParabolaAdornment *this)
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


