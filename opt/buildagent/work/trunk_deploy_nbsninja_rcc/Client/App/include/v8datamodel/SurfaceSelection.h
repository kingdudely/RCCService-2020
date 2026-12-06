// Address: 0x1b09ec0 | Name: _ZNK3RBX16SurfaceSelection10getSurfaceEv
RBX::NormalId __fastcall RBX::SurfaceSelection::getSurface(const RBX::SurfaceSelection *this)
{
  return this->surfaceId;
}


// Address: 0x1b0a160 | Name: _ZN3RBX16SurfaceSelectionD0Ev
void __fastcall RBX::SurfaceSelection::~SurfaceSelection(RBX::SurfaceSelection *this)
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


