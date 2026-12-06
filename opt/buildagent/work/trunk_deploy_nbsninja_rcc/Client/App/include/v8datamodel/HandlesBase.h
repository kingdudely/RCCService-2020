// Address: 0x1436950 | Name: _ZNK3RBX11HandlesBase14shouldRender2dEv
bool __fastcall RBX::HandlesBase::shouldRender2d(const RBX::HandlesBase *this)
{
  return (*((bool (__fastcall **)(const RBX::HandlesBase *))this->_vptr$EventSource + 44))(this);
}


// Address: 0x1436960 | Name: _ZThn128_NK3RBX11HandlesBase14shouldRender2dEv
void __fastcall `non-virtual thunk to'RBX::HandlesBase::shouldRender2d(const RBX::HandlesBase *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 16) + 352LL))((char *)this - 128);
}


// Address: 0x14383f0 | Name: _ZN3RBX11HandlesBaseD2Ev
void __fastcall RBX::HandlesBase::~HandlesBase(RBX::HandlesBase *this)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F1300;
  this->_vptr$Selectable = (int (**)(void))&off_28F14A8;
  pi = this->mouseDownCaptureInfo.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  v3 = this->adornee.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1438560 | Name: _ZNK3RBX11HandlesBase13getHandleTypeEv
RBX::HandleType __fastcall RBX::HandlesBase::getHandleType(const RBX::HandlesBase *this)
{
  return RBX::HandleType::HANDLE_RESIZE;
}


// Address: 0x1438570 | Name: _ZNK3RBX11HandlesBase22getHandlesNormalIdMaskEv
int __fastcall RBX::HandlesBase::getHandlesNormalIdMask(const RBX::HandlesBase *this)
{
  return 0;
}


// Address: 0x180f450 | Name: _ZN3RBX11HandlesBaseD0Ev
void __fastcall RBX::HandlesBase::~HandlesBase(RBX::HandlesBase *this)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F1300;
  this->_vptr$Selectable = (int (**)(void))&off_28F14A8;
  pi = this->mouseDownCaptureInfo.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  v3 = this->adornee.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


